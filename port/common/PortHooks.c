/* Canabalt: the lower screen is a city of your runs. Every run is a building, as high as you came far; the one you are running
   now grows at the right end, with the runner on its roof. A touch anywhere is the jump (hold it: higher).
   The runs stay on the SD card (runs.sol). The upper screen shows the game without its frame.
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"

static const uint32_t SKY = 0xFFB0B0BFu, DARK = 0xFF35353Du, LIGHT = 0xFFFFFFFFu, WINDOW = 0xFFD9D9E4u;

enum { RUNS = 7, LOT = 39, KEY_X_CODE = 88, FLOOR = 240 };

static int runs[RUNS], runCount, best; /* the last ones, the newest at the end */

static void load_runs(void)
{
	static bool done;
	if (done) {
		return;
	}
	done = true;
	const char *t = NativeFile_readData("runs");
	if (t == NULL) {
		return;
	}
	char *end;
	best = (int)strtol(t, &end, 10);
	while (runCount < RUNS && *end) {
		const char *from = end;
		int v = (int)strtol(from, &end, 10);
		if (end == from) {
			break;
		}
		runs[runCount++] = v;
	}
}

static void add_run(int distance)
{
	if (runCount == RUNS) {
		memmove(runs, runs + 1, (RUNS - 1) * sizeof runs[0]);
		runCount--;
	}
	runs[runCount++] = distance;
	if (distance > best) {
		best = distance;
	}
	char text[160];
	int n = snprintf(text, sizeof text, "%d", best);
	for (int i = 0; i < runCount; i++) {
		n += snprintf(text + n, sizeof text - (size_t)n, " %d", runs[i]);
	}
	NativeFile_writeData("runs", text);
}

static int height_of(int distance, int longest)
{
	return 14 + (longest > 0 ? (int)((Number)distance * 92 / longest) : 0);
}

static void building(BitmapData *dst, int lot, int distance, int longest, bool now)
{
	char line[24];
	int x = 4 + lot * LOT, w = LOT - 5, h = height_of(distance, longest), y = FLOOR - h;
	PortHooks_rect(dst, x, y, w, h, now ? 0xFF1E1E24u : DARK);
	PortHooks_rect(dst, x - 1, y, w + 2, 2, 0xFF17171Cu);
	for (int wy = y + 8, row = 0; wy < FLOOR - 4; wy += 9, row++) {
		for (int i = 0; i < 4; i++) {
			bool lit = ((unsigned)(lot * 7 + row * 5 + i * 3 + distance) * 2654435761u >> 29) < (now ? 4u : 2u);
			PortHooks_rect(dst, x + 4 + i * 7, wy, 4, 5, lit ? WINDOW : 0xFF4A4A55u);
		}
	}
	snprintf(line, sizeof line, "%d", distance);
	PortHooks_text(dst, x - 4, y - (now ? 40 : 12), w + 8, line, 8, distance == longest ? LIGHT : DARK, "center", NULL);
}

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	static bool wasDead;
	static const PlayState *lastRun;
	static Number drift; /* the skyline goes by, slowly */
	char line[96];
	load_runs();
	PortHooks_rect(dst, 0, 0, 320, 240, SKY);
	bool menu = FlxG_state != NULL && as3_is(FlxG_state, &MenuState_class);
	PlayState *s = FlxG_state != NULL && as3_is(FlxG_state, &PlayState_class) ? (PlayState *)FlxG_state : NULL;
	if (!menu && s == NULL) {
		PortHooks_view(0, 0, 0, 0);
		return true;
	}
	PortHooks_view(8, 8, (Number)FlxG_width * 2, (Number)FlxG_height * 2); /* the stage has a grey frame of 8 around the game */
	Player *p = s != NULL ? s->_player : NULL;
	int distance = p != NULL ? (int)(p->x / 10) : 0;
	if (s != lastRun) {
		lastRun = s;
		wasDead = false;
	}
	bool dead = p != NULL && p->dead;
	if (dead && !wasDead) {
		add_run(distance);
	}
	wasDead = dead;
	drift += p != NULL && !dead ? p->velocity->x * 0.0016 : 0.1;
	if (drift >= 480) {
		drift -= 480;
	}
	const BitmapData *line1 = FlxG_addBitmap(&PlayState_ImgBackground_class, false);
	PortHooks_picture(dst, line1, -drift, 72, 1, 1);
	PortHooks_picture(dst, line1, 480 - drift, 72, 1, 1);

	/* the city: the runs before this one, then this one */
	int others = dead ? runCount - 1 : runCount, longest = distance > 150 ? distance : 150;
	if (others > RUNS - 1 && p != NULL) {
		others = RUNS - 1;
	}
	int first = (dead ? runCount - 1 : runCount) - others, left = (p != NULL ? 7 : 8) - others;
	for (int i = 0; i < others; i++) {
		if (runs[first + i] > longest) {
			longest = runs[first + i];
		}
	}
	for (int i = 0; i < others; i++) {
		building(dst, left + i, runs[first + i], longest, false);
	}
	if (p != NULL) {
		building(dst, 7, distance, longest, true);
		if (!dead && p->_pixels != NULL) {
			PortHooks_picture(dst, p->_pixels, 4 + 7 * LOT + 2, FLOOR - height_of(distance, longest) - p->_pixels->height + 1, 1, 1);
		}
	}

	bool touched = PortHooks_touchArea(0, 0, 320, 240, "#jump");
	if (touched) {
		PortHooks_key(KEY_X_CODE);
	}
	PortHooks_rect(dst, 0, 0, 320, 58, DARK);
	PortHooks_rect(dst, 0, 58, 320, 1, LIGHT);
	if (menu) {
		PortHooks_text(dst, 0, 12, 320, "JUMP TO START", 16, LIGHT, "center", NULL);
		PortHooks_text(dst, 0, 36, 320, "A or a touch; hold it to jump higher", 8, SKY, "center", NULL);
		if (best > 0) {
			snprintf(line, sizeof line, "BEST %dm", best);
			PortHooks_text(dst, 0, 64, 314, line, 8, DARK, "right", NULL);
		}
		return true;
	}
	snprintf(line, sizeof line, "%dm", distance);
	PortHooks_text(dst, 10, 10, 200, line, 32, LIGHT, "left", NULL);
	PortHooks_text(dst, 210, 10, 100, dead && distance == best ? "NEW BEST" : "BEST", 8, SKY, "right", NULL);
	snprintf(line, sizeof line, "%dm", best);
	PortHooks_text(dst, 190, 22, 120, line, 16, distance >= best && best > 0 ? LIGHT : SKY, "right", NULL);
	if (dead && s->_gameover > 0.35 && PortHooks_frame / 12 % 4 != 0) {
		PortHooks_text(dst, 0, 64, 320, "jump to retry your daring escape", 8, DARK, "center", NULL);
	}
	return true;
}
