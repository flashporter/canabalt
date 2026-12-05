/* Canabalt: the depth of the city's layers, around Flixel's own FlxSprite.render. Each of them already has its distance: the
   game scrolls the mothership at 0.01 of the runner's speed, the smoke at 0.1, the skylines at 0.15 and 0.4, the roofs at 1 and the
   girders in front at 2 to 5 (scrollFactor). The roofs are on the screen plane.
   The bar at the foot of the game over picture is not drawn: what it says is on the lower screen (PortHooks.c).
   ADAPTATION: Flash has no stereo picture; the left eye is the original frame. */
#include "platform/flash/port_hooks.h"

static float Cana_depth(const FlxSprite *s)
{
	Number f = s->scrollFactor->x;
	if (f == 1 || f == 0) {
		return 0;
	}
	if (f > 1) { /* the girders rush past in front */
		return -0.7f;
	}
	if (f < 0.05) {
		return 1.0f;
	}
	if (f < 0.12) {
		return 0.9f;
	}
	if (f < 0.3) {
		return 0.75f;
	}
	return 0.4f;
}

/* as2c-base: 432837a1d813 */
void FlxSprite_render(FlxSprite *self)
{
	bool plays = FlxG_state != NULL && as3_is(FlxG_state, &PlayState_class);
	if (plays && ((const PlayState *)FlxG_state)->_gameover > 0 && self->scrollFactor->x == 0 && self->y == (Number)FlxG_height - 18) {
		return;
	}
	if (!plays) { /* the title: the picture, then the words in front of it */
		const MenuState *m = FlxG_state != NULL && as3_is(FlxG_state, &MenuState_class) ? (const MenuState *)FlxG_state : NULL;
		int32_t was = Stereo_enter(m == NULL ? 0 : self == m->_title ? 0.6f : self == m->_title2 ? -0.3f : 0);
		FlxSprite_render__base(self);
		Stereo_leave(was);
		return;
	}
	int32_t was = Stereo_enter(Cana_depth(self));
	FlxSprite_render__base(self);
	Stereo_leave(was);
}
