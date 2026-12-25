/* com/adamatomic/Canabalt/Window.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t Window_w = 2;

static const GameVT Window_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)Window_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
};
static const As3GcRef Window_gcRefs[] = {
	{(uint16_t)offsetof(Window, scrollFactor), 0},
	{(uint16_t)offsetof(Window, acceleration), 0},
	{(uint16_t)offsetof(Window, _animations), 0},
	{(uint16_t)offsetof(Window, offset), 0},
	{(uint16_t)offsetof(Window, _callback), 1},
	{(uint16_t)offsetof(Window, _curAnim), 0},
	{(uint16_t)offsetof(Window, drag), 0},
	{(uint16_t)offsetof(Window, _pZero), 0},
	{(uint16_t)offsetof(Window, pixels), 0},
	{(uint16_t)offsetof(Window, scale), 0},
	{(uint16_t)offsetof(Window, _pixels), 0},
	{(uint16_t)offsetof(Window, velocity), 0},
	{(uint16_t)offsetof(Window, maxVelocity), 0},
	{(uint16_t)offsetof(Window, _p), 0},
	{(uint16_t)offsetof(Window, _r), 0},
	{(uint16_t)offsetof(Window, _shards), 0},
	{(uint16_t)offsetof(Window, _player), 0},
	{(uint16_t)offsetof(Window, SndWindow1), 0},
	{(uint16_t)offsetof(Window, SndWindow2), 0},
};
const As3Class Window_class = {
	"Window", &FlxSprite_class, NULL,
	.gvt = &Window_gvt,
	.gcRefs = Window_gcRefs,
	.gcRefCount = 19,
	.qualified = "com.adamatomic.Canabalt::Window",
};

Window *Window_new(int32_t param1, int32_t param2, uint32_t param3, FlxLayer *param4, Player *param5, FlxArray *param6)
{
	Window *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Window_class;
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
	Window_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void Window_ctor(Window *self, int32_t param1, int32_t param2, uint32_t param3, FlxLayer *param4, Player *param5, FlxArray *param6)
{
	AS3_STORE_FIELD(const void *, self, self->SndWindow1, &Window_SndWindow1_class);
	AS3_STORE_FIELD(const void *, self, self->SndWindow2, &Window_SndWindow2_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, NULL, param1, (int32_t)(uint32_t)(((int64_t)param2 - param3)), false, false, Window_w, param3, 4294967295u));
	self->width = 32;
	AS3_STORE_FIELD(Player *, self, self->_player, param5);
	AS3_STORE_FIELD(FlxEmitter *, self, self->_shards, AS3_AS((void *)FlxLayer_add((FlxLayer *)param4, (FlxCore *)FlxEmitter_new(self->x, self->y, self->width, self->height, param6, (-3), 0, 0, 0, 0, (-720), 720, 500, 0, NULL, 0, false, param4)), FlxEmitter));
}

void Window_update(Window *self)
{
	Number _loc1_ = NAN;
	Point *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = NAN;
	if (FlxCore_overlaps((FlxCore *)self, (FlxCore *)self->_player)) {
		if (Math_random() < 0.5) {
			FlxG_play(self->SndWindow1, 0.35);
		} else {
			FlxG_play(self->SndWindow2, 0.35);
		}
		self->exists = false;
		(AS3_NN(FlxEmitter *, self->_shards)->minVelocity)->x = ((Number)((AS3_NN(Player *, self->_player)->velocity)->x) / 2);
		(AS3_NN(FlxEmitter *, self->_shards)->maxVelocity)->x = ((AS3_NN(FlxEmitter *, self->_shards)->minVelocity)->x * 3);
		_loc1_ = (AS3_NN(Player *, self->_player)->velocity)->y;
		if (_loc1_ > 0) {
			_loc1_ = 0;
		}
		_t1 = AS3_NN(FlxEmitter *, self->_shards)->minVelocity, _t1->y = (_t2 = ((Number)((AS3_NN(Player *, self->_player)->velocity)->y) / 2), (_t2 - (Math_random() * 40)));
		(AS3_NN(FlxEmitter *, self->_shards)->maxVelocity)->y = ((AS3_NN(FlxEmitter *, self->_shards)->minVelocity)->y * 3);
		FlxEmitter_reset((FlxEmitter *)self->_shards);
	}
}

void Window_static_init(void)
{
}
