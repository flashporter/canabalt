/* com/adamatomic/Canabalt/Bomb.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

static const GameVT Bomb_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)Bomb_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
};
static const As3GcRef Bomb_gcRefs[] = {
	{(uint16_t)offsetof(Bomb, scrollFactor), 0},
	{(uint16_t)offsetof(Bomb, acceleration), 0},
	{(uint16_t)offsetof(Bomb, _animations), 0},
	{(uint16_t)offsetof(Bomb, offset), 0},
	{(uint16_t)offsetof(Bomb, _callback), 1},
	{(uint16_t)offsetof(Bomb, _curAnim), 0},
	{(uint16_t)offsetof(Bomb, drag), 0},
	{(uint16_t)offsetof(Bomb, _pZero), 0},
	{(uint16_t)offsetof(Bomb, pixels), 0},
	{(uint16_t)offsetof(Bomb, scale), 0},
	{(uint16_t)offsetof(Bomb, _pixels), 0},
	{(uint16_t)offsetof(Bomb, velocity), 0},
	{(uint16_t)offsetof(Bomb, maxVelocity), 0},
	{(uint16_t)offsetof(Bomb, _p), 0},
	{(uint16_t)offsetof(Bomb, _r), 0},
	{(uint16_t)offsetof(Bomb, ImgBomb), 0},
	{(uint16_t)offsetof(Bomb, _e), 0},
	{(uint16_t)offsetof(Bomb, SndBombHit), 0},
	{(uint16_t)offsetof(Bomb, _en), 0},
	{(uint16_t)offsetof(Bomb, Bomb___p), 0},
	{(uint16_t)offsetof(Bomb, SndBombExplode), 0},
	{(uint16_t)offsetof(Bomb, SndBombPre), 0},
	{(uint16_t)offsetof(Bomb, _s), 0},
	{(uint16_t)offsetof(Bomb, SndBombLaunch), 0},
};
const As3Class Bomb_class = {
	"Bomb", &FlxSprite_class, NULL,
	.gvt = &Bomb_gvt,
	.gcRefs = Bomb_gcRefs,
	.gcRefCount = 24,
	.qualified = "com.adamatomic.Canabalt::Bomb",
};

Bomb *Bomb_new(int32_t param1, int32_t param2, Player *param3, FlxArray *param4, Sequence *param5)
{
	Bomb *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bomb_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->angularAcceleration = NAN;
	self->_alpha = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->angularDrag = NAN;
	self->angle = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->maxAngular = NAN;
	self->angularVelocity = NAN;
	self->health = NAN;
	self->_frameTimer = NAN;
	Bomb_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void Bomb_ctor(Bomb *self, int32_t param1, int32_t param2, Player *param3, FlxArray *param4, Sequence *param5)
{
	AS3_STORE_FIELD(const void *, self, self->ImgBomb, &Bomb_ImgBomb_class);
	AS3_STORE_FIELD(const void *, self, self->SndBombHit, &Bomb_SndBombHit_class);
	AS3_STORE_FIELD(const void *, self, self->SndBombExplode, &Bomb_SndBombExplode_class);
	AS3_STORE_FIELD(const void *, self, self->SndBombPre, &Bomb_SndBombPre_class);
	AS3_STORE_FIELD(const void *, self, self->SndBombLaunch, &Bomb_SndBombLaunch_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->ImgBomb, param1, (-64), false, false, 0, 0, 0));
	self->_y = (int32_t)(uint32_t)(((int64_t)param2 - 24));
	AS3_STORE_FIELD(Player *, self, self->Bomb___p, param3);
	AS3_STORE_FIELD(FlxArray *, self, self->_en, param4);
	AS3_STORE_FIELD(Sequence *, self, self->_s, param5);
	self->x -= ((Number)self->width / 2);
	self->height = 48;
	self->offset->y = 16;
	self->velocity->y = 800;
	FlxG_play(self->SndBombLaunch, 0.35);
}

void Bomb_add(Bomb *self, FlxEmitter *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxEmitter *, self, self->_e, param1);
}

void Bomb_update(Bomb *self)
{
	uint32_t _loc1_ = 0;
	Any _t1;
	int64_t _t2;
	AS3_SELF(self);
	_loc1_ = 0;
	if (self->y <= (-64)) {
		if (AS3_NN(Player *, self->Bomb___p)->x > (self->x - 480)) {
			FlxG_play(self->SndBombPre, 1);
		}
	}
	if (AS3_NN(Player *, self->Bomb___p)->x > (self->x - 480)) {
		SUPER(FlxSprite_update((FlxSprite *)self));
	}
	if (self->velocity->y > 0) {
		if (self->y > self->_y) {
			self->velocity->y = 0;
			self->y = self->_y;
			self->angularVelocity = ((Math_random() * 120) - 60);
			self->angularDrag = Math_abs(self->angularVelocity);
			FlxEmitter_reset((FlxEmitter *)self->_e);
			FlxG_quake(0.065, 0.15);
			_loc1_ = 0;
			while (_loc1_ < List_length(AS3_NN(As3List *, ((As3List *)self->_en)))) {
				dyn_set_site(&_dx1, &Bomb_class, List_getU(((As3List *)self->_en), _loc1_), "x", any_num(((self->x - 16) + ((Number)_loc1_ * 8))));
				_t1 = List_getU(((As3List *)self->_en), _loc1_), dyn_set_site(&_dx2, &Bomb_class, _t1, "y", any_num((_t2 = ((int64_t)self->_y + 12), (_t2 + (Math_random() * 8)))));
				dyn_callv_site(&_dx3, &Bomb_class, List_getU(((As3List *)self->_en), _loc1_), "randomFrame", 0, NULL);
				_loc1_++;
			}
			FlxG_play(self->SndBombHit, 1);
		}
	} else if (FlxCore_overlaps((FlxCore *)self, (FlxCore *)self->Bomb___p)) {
		FlxG_play(self->SndBombExplode, 1);
		AS3_NN(Player *, self->Bomb___p)->y = 400;
		AS3_STORE_WB(const char *, AS3_NN(Player *, self->Bomb___p)->epitaph, "turning into a fine mist.");
		Sequence_aftermath((Sequence *)self->_s);
	}
}

void Bomb_static_init(void)
{
}
