/* com/adamatomic/Canabalt/Shard.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Shard_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)Shard_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)Shard_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
};
static const As3GcRef Shard_gcRefs[] = {
	{(uint16_t)offsetof(Shard, scrollFactor), 0},
	{(uint16_t)offsetof(Shard, acceleration), 0},
	{(uint16_t)offsetof(Shard, _animations), 0},
	{(uint16_t)offsetof(Shard, offset), 0},
	{(uint16_t)offsetof(Shard, _callback), 1},
	{(uint16_t)offsetof(Shard, _curAnim), 0},
	{(uint16_t)offsetof(Shard, drag), 0},
	{(uint16_t)offsetof(Shard, _pZero), 0},
	{(uint16_t)offsetof(Shard, pixels), 0},
	{(uint16_t)offsetof(Shard, scale), 0},
	{(uint16_t)offsetof(Shard, _pixels), 0},
	{(uint16_t)offsetof(Shard, velocity), 0},
	{(uint16_t)offsetof(Shard, maxVelocity), 0},
	{(uint16_t)offsetof(Shard, _p), 0},
	{(uint16_t)offsetof(Shard, _r), 0},
	{(uint16_t)offsetof(Shard, _s), 0},
	{(uint16_t)offsetof(Shard, SndGlass1), 0},
	{(uint16_t)offsetof(Shard, SndGlass2), 0},
};
const As3Class Shard_class = {
	"Shard", &FlxSprite_class, (void *(*)(void))Shard_new,
	.gvt = &Shard_gvt,
	.gcRefs = Shard_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.adamatomic.Canabalt::Shard",
};

Shard *Shard_new(void)
{
	Shard *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Shard_class;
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
	Shard_ctor(self);
	return self;
}

void Shard_ctor(Shard *self)
{
	int32_t _t1;
	int32_t _t2;
	uint32_t _t3;
	uint32_t _t4;
	AS3_STORE_FIELD(const void *, self, self->SndGlass1, &Shard_SndGlass1_class);
	AS3_STORE_FIELD(const void *, self, self->SndGlass2, &Shard_SndGlass2_class);
	_t1 = (-100), _t2 = (-100), _t3 = AS3_UINT(((Math_random() * 4) + 1)), _t4 = AS3_UINT(((Math_random() * 4) + 1)), SUPER(FlxSprite_ctor((FlxSprite *)self, NULL, _t1, _t2, false, false, _t3, _t4, 4294967295u));
	AS3_STORE_FIELD(FlxArray *, self, self->_s, FlxArray_new());
	List_push(AS3_NN(As3List *, ((As3List *)self->_s)), any_classref(self->SndGlass1));
	List_push(AS3_NN(As3List *, ((As3List *)self->_s)), any_classref(self->SndGlass2));
}

bool Shard_hitFloor(Shard *self)
{
	Any _t1;
	const void *_t2;
	AS3_SELF(self);
	if ((((int64_t)self->width + self->height) > 6) && (self->velocity->y > 150)) {
		_t2 = ((_t1 = FlxArray_getRandom((As3List *)self->_s)), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL), FlxG_play(_t2, 0.5);
	}
	self->velocity->y = ((-self->velocity->y) * 0.35);
	self->velocity->x *= 0.65;
	self->angularVelocity = ((Math_random() * 1140) - 720);
	return true;
	return false;
}

void Shard_update(Shard *self)
{
	AS3_SELF(self);
	if (self->y > ((Number)FlxG_height * 2)) {
		self->exists = false;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void Shard_static_init(void)
{
}
