/* com/adamatomic/Canabalt/BG.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BG_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)BG_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
};
static const As3GcRef BG_gcRefs[] = {
	{(uint16_t)offsetof(BG, scrollFactor), 0},
	{(uint16_t)offsetof(BG, acceleration), 0},
	{(uint16_t)offsetof(BG, _animations), 0},
	{(uint16_t)offsetof(BG, offset), 0},
	{(uint16_t)offsetof(BG, _callback), 1},
	{(uint16_t)offsetof(BG, _curAnim), 0},
	{(uint16_t)offsetof(BG, drag), 0},
	{(uint16_t)offsetof(BG, _pZero), 0},
	{(uint16_t)offsetof(BG, pixels), 0},
	{(uint16_t)offsetof(BG, scale), 0},
	{(uint16_t)offsetof(BG, _pixels), 0},
	{(uint16_t)offsetof(BG, velocity), 0},
	{(uint16_t)offsetof(BG, maxVelocity), 0},
	{(uint16_t)offsetof(BG, _p), 0},
	{(uint16_t)offsetof(BG, _r), 0},
	{(uint16_t)offsetof(BG, BG___p), 0},
};
const As3Class BG_class = {
	"BG", &FlxSprite_class, NULL,
	.gvt = &BG_gvt,
	.gcRefs = BG_gcRefs,
	.gcRefCount = 16,
	.qualified = "com.adamatomic.Canabalt::BG",
};

BG *BG_new(const void *param1, int32_t param2, int32_t param3, bool param4)
{
	BG *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BG_class;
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
	BG_ctor(self, param1, param2, param3, param4);
	return self;
}

void BG_ctor(BG *self, const void *param1, int32_t param2, int32_t param3, bool param4)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, param3, false, false, 0, 0, 0));
	AS3_STORE_FIELD(Point *, self, self->BG___p, Point_alloc(0, 0));
	self->BG___r = param4;
}

void BG_update(BG *self)
{
	Number _t1;
	Number _t2;
	Point *_t3;
	AS3_SELF(self);
	V_FlxCore_getScreenXY(self, self->BG___p);
	if ((self->BG___p->x + self->width) < 0) {
		if (self->BG___r) {
			self->x = (_t1 = self->x, (_t1 + (_t2 = ((Number)FlxG_width * 10), (_t2 + ((Math_random() * FlxG_width) * 10)))));
			_t3 = self->scrollFactor, _t3->x = (2 + (Math_random() * 3));
		} else {
			self->x += ((Number)self->width * 2);
		}
	}
}

void BG_static_init(void)
{
}
