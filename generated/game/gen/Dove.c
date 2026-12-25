/* com/adamatomic/Canabalt/Dove.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Dove_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)Dove_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
};
static const As3GcRef Dove_gcRefs[] = {
	{(uint16_t)offsetof(Dove, scrollFactor), 0},
	{(uint16_t)offsetof(Dove, acceleration), 0},
	{(uint16_t)offsetof(Dove, _animations), 0},
	{(uint16_t)offsetof(Dove, offset), 0},
	{(uint16_t)offsetof(Dove, _callback), 1},
	{(uint16_t)offsetof(Dove, _curAnim), 0},
	{(uint16_t)offsetof(Dove, drag), 0},
	{(uint16_t)offsetof(Dove, _pZero), 0},
	{(uint16_t)offsetof(Dove, pixels), 0},
	{(uint16_t)offsetof(Dove, scale), 0},
	{(uint16_t)offsetof(Dove, _pixels), 0},
	{(uint16_t)offsetof(Dove, velocity), 0},
	{(uint16_t)offsetof(Dove, maxVelocity), 0},
	{(uint16_t)offsetof(Dove, _p), 0},
	{(uint16_t)offsetof(Dove, _r), 0},
	{(uint16_t)offsetof(Dove, _player), 0},
	{(uint16_t)offsetof(Dove, SndFlap1), 0},
	{(uint16_t)offsetof(Dove, SndFlap2), 0},
	{(uint16_t)offsetof(Dove, SndFlap3), 0},
	{(uint16_t)offsetof(Dove, ImgDove), 0},
	{(uint16_t)offsetof(Dove, _flaps), 0},
};
const As3Class Dove_class = {
	"Dove", &FlxSprite_class, NULL,
	.gvt = &Dove_gvt,
	.gcRefs = Dove_gcRefs,
	.gcRefCount = 21,
	.qualified = "com.adamatomic.Canabalt::Dove",
};

Dove *Dove_new(int32_t param1, int32_t param2, Player *param3, int32_t param4)
{
	Dove *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dove_class;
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
	self->_radius = 128;
	Dove_ctor(self, param1, param2, param3, param4);
	return self;
}

void Dove_ctor(Dove *self, int32_t param1, int32_t param2, Player *param3, int32_t param4)
{
	uint32_t _loc5_ = 0;
	int32_t _t1;
	AS3_STORE_FIELD(const void *, self, self->SndFlap1, &Dove_SndFlap1_class);
	AS3_STORE_FIELD(const void *, self, self->SndFlap2, &Dove_SndFlap2_class);
	AS3_STORE_FIELD(const void *, self, self->SndFlap3, &Dove_SndFlap3_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDove, &Dove_ImgDove_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->ImgDove, param1, param2, true, true, 0, 0, 0));
	AS3_STORE_FIELD(Player *, self, self->_player, param3);
	self->_trigger = AS3_INT((_t1 = param4, (_t1 + ((Math_random() * (((int64_t)param1 - param4))) * 0.5))));
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST_NUMS(3), 0, true);
	_loc5_ = AS3_UINT((Math_random() * 3));
	FlxSprite_addAnimation((FlxSprite *)self, "fly", LIST_NUMS((Number)(_loc5_), as3_mod((((int64_t)_loc5_ + 1)), 3), as3_mod((((int64_t)_loc5_ + 2)), 3)), 15, true);
	FlxSprite_set_facing((FlxSprite *)self, ((Math_random() > 0.5) ? FlxSprite_LEFT : FlxSprite_RIGHT));
	FlxSprite_play((FlxSprite *)self, "idle", false);
	AS3_STORE_FIELD(FlxArray *, self, self->_flaps, FlxArray_new());
	List_push(AS3_NN(As3List *, ((As3List *)self->_flaps)), any_classref(self->SndFlap1));
	List_push(AS3_NN(As3List *, ((As3List *)self->_flaps)), any_classref(self->SndFlap2));
	List_push(AS3_NN(As3List *, ((As3List *)self->_flaps)), any_classref(self->SndFlap3));
}

void Dove_update(Dove *self)
{
	int32_t _loc1_ = 0;
	Any _t1;
	Point *_t2;
	int32_t _t3;
	Point *_t4;
	int32_t _t5;
	AS3_SELF(self);
	_loc1_ = 0;
	if (AS3_NN(Player *, self->_player)->x > self->_trigger) {
		if (self->velocity->y == 0) {
			if (Math_random() < 0.5) {
				FlxG_play(((_t1 = FlxArray_getRandom((As3List *)self->_flaps)), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL), 1);
			}
			FlxSprite_play((FlxSprite *)self, "fly", false);
			_t2 = self->velocity, _t2->y = (_t3 = (-50), (_t3 - (Math_random() * 50)));
			_t4 = self->acceleration, _t4->y = (_t5 = (-50), (_t5 - (Math_random() * 300)));
			_loc1_ = AS3_INT((Math_random() * 300));
			self->acceleration->x = ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) ? _loc1_ : (-(Number)_loc1_));
		}
		SUPER(FlxSprite_update((FlxSprite *)self));
	}
}

void Dove_static_init(void)
{
}
