/* com/adamatomic/Canabalt/DemoMgr.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT DemoMgr_gvt = {
	.FlxCore_render = (void *)DemoMgr_render,
	.FlxCore_update = (void *)DemoMgr_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
};
static const As3GcRef DemoMgr_gcRefs[] = {
	{(uint16_t)offsetof(DemoMgr, scrollFactor), 0},
	{(uint16_t)offsetof(DemoMgr, acceleration), 0},
	{(uint16_t)offsetof(DemoMgr, _animations), 0},
	{(uint16_t)offsetof(DemoMgr, offset), 0},
	{(uint16_t)offsetof(DemoMgr, _callback), 1},
	{(uint16_t)offsetof(DemoMgr, _curAnim), 0},
	{(uint16_t)offsetof(DemoMgr, drag), 0},
	{(uint16_t)offsetof(DemoMgr, _pZero), 0},
	{(uint16_t)offsetof(DemoMgr, pixels), 0},
	{(uint16_t)offsetof(DemoMgr, scale), 0},
	{(uint16_t)offsetof(DemoMgr, _pixels), 0},
	{(uint16_t)offsetof(DemoMgr, velocity), 0},
	{(uint16_t)offsetof(DemoMgr, maxVelocity), 0},
	{(uint16_t)offsetof(DemoMgr, _p), 0},
	{(uint16_t)offsetof(DemoMgr, _r), 0},
	{(uint16_t)offsetof(DemoMgr, DemoMgr___p), 0},
	{(uint16_t)offsetof(DemoMgr, _c), 0},
	{(uint16_t)offsetof(DemoMgr, SndCrumble), 0},
};
const As3Class DemoMgr_class = {
	"DemoMgr", &FlxSprite_class, NULL,
	.gvt = &DemoMgr_gvt,
	.gcRefs = DemoMgr_gcRefs,
	.gcRefCount = 18,
	.qualified = "com.adamatomic.Canabalt::DemoMgr",
};

DemoMgr *DemoMgr_new(int32_t param1, Player *param2, FlxArray *param3)
{
	DemoMgr *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DemoMgr_class;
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
	DemoMgr_ctor(self, param1, param2, param3);
	return self;
}

void DemoMgr_ctor(DemoMgr *self, int32_t param1, Player *param2, FlxArray *param3)
{
	uint32_t _loc4_ = 0;
	AS3_STORE_FIELD(const void *, self, self->SndCrumble, &DemoMgr_SndCrumble_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, NULL, param1, 0, false, false, 1, 1, 4294967295u));
	self->x = param1;
	AS3_STORE_FIELD(Player *, self, self->DemoMgr___p, param2);
	AS3_STORE_FIELD(FlxArray *, self, self->_c, FlxArray_new());
	_loc4_ = 0;
	while (_loc4_ < List_length(AS3_NN(As3List *, ((As3List *)param3)))) {
		List_push(AS3_NN(As3List *, ((As3List *)self->_c)), List_getU(((As3List *)param3), _loc4_));
		_loc4_++;
	}
	self->maxVelocity->y = 300;
	self->velocity->y = 60;
	self->acceleration->y = 40;
	self->_go = false;
}

void DemoMgr_add(DemoMgr *self, FlxCore *param1)
{
	AS3_SELF(self);
	FlxArray_add((FlxArray *)self->_c, any_obj(param1));
}

void DemoMgr_update(DemoMgr *self)
{
	Number _loc1_ = NAN;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = 0;
	if (!self->_go) {
		if (AS3_NN(Player *, self->DemoMgr___p)->x > self->x) {
			self->_go = true;
			FlxG_play(self->SndCrumble, 1);
			FlxG_quake(0.005, 3);
			dyn_callv_site(&_dx1, &DemoMgr_class, List_getN(((As3List *)self->_c), (Number)(((int64_t)(List_length(AS3_NN(As3List *, ((As3List *)self->_c)))) - 1))), "reset", 0, NULL);
		}
	}
	if (self->_go) {
		_loc1_ = self->y;
		SUPER(FlxSprite_update((FlxSprite *)self));
		_loc2_ = 0;
		while (_loc2_ < List_length(AS3_NN(As3List *, ((As3List *)self->_c)))) {
			dyn_set_site(&_dx2, &DemoMgr_class, List_getU(((As3List *)self->_c), _loc2_), "y", any_add(dyn_get_site(&_dx2, &DemoMgr_class, List_getU(((As3List *)self->_c), _loc2_), "y"), any_num((self->y - _loc1_))));
			_loc2_++;
		}
	}
}

void DemoMgr_render(DemoMgr *self)
{
	AS3_SELF(self);
}

void DemoMgr_static_init(void)
{
}
