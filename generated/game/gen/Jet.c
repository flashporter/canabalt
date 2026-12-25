/* com/adamatomic/Canabalt/Jet.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Jet_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)Jet_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
};
static const As3GcRef Jet_gcRefs[] = {
	{(uint16_t)offsetof(Jet, scrollFactor), 0},
	{(uint16_t)offsetof(Jet, acceleration), 0},
	{(uint16_t)offsetof(Jet, _animations), 0},
	{(uint16_t)offsetof(Jet, offset), 0},
	{(uint16_t)offsetof(Jet, _callback), 1},
	{(uint16_t)offsetof(Jet, _curAnim), 0},
	{(uint16_t)offsetof(Jet, drag), 0},
	{(uint16_t)offsetof(Jet, _pZero), 0},
	{(uint16_t)offsetof(Jet, pixels), 0},
	{(uint16_t)offsetof(Jet, scale), 0},
	{(uint16_t)offsetof(Jet, _pixels), 0},
	{(uint16_t)offsetof(Jet, velocity), 0},
	{(uint16_t)offsetof(Jet, maxVelocity), 0},
	{(uint16_t)offsetof(Jet, _p), 0},
	{(uint16_t)offsetof(Jet, _r), 0},
	{(uint16_t)offsetof(Jet, SndFlyby), 0},
	{(uint16_t)offsetof(Jet, ImgJet), 0},
};
const As3Class Jet_class = {
	"Jet", &FlxSprite_class, (void *(*)(void))Jet_new,
	.gvt = &Jet_gvt,
	.gcRefs = Jet_gcRefs,
	.gcRefCount = 17,
	.qualified = "com.adamatomic.Canabalt::Jet",
};

Jet *Jet_new(void)
{
	Jet *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Jet_class;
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
	self->_timer = NAN;
	self->_limit = NAN;
	Jet_ctor(self);
	return self;
}

void Jet_ctor(Jet *self)
{
	AS3_STORE_FIELD(const void *, self, self->SndFlyby, &Jet_SndFlyby_class);
	AS3_STORE_FIELD(const void *, self, self->ImgJet, &Jet_ImgJet_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->ImgJet, (-500), 0, false, false, 0, 0, 0));
	self->scrollFactor->x = 0;
	self->scrollFactor->y = 0.3;
	self->_timer = 0;
	self->_limit = (12 + (Math_random() * 4));
	self->velocity->x = (-1200);
}

void Jet_update(Jet *self)
{
	int32_t _t1;
	AS3_SELF(self);
	self->_timer += FlxG_elapsed;
	if (self->_timer > self->_limit) {
		self->x = 960;
		self->y = (_t1 = (-20), (_t1 + (Math_random() * 80)));
		FlxG_quake(0.015, 1.5);
		FlxG_play(self->SndFlyby, 1);
		self->_timer = 0;
		self->_limit = (10 + (Math_random() * 20));
	}
	if (self->x < (-(Number)self->width)) {
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void Jet_static_init(void)
{
}
