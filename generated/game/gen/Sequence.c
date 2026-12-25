/* com/adamatomic/Canabalt/Sequence.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t Sequence_curIndex;
uint32_t Sequence_nextType;
uint32_t Sequence_nextIndex;

static const GameVT Sequence_gvt = {
	.FlxCore_render = (void *)Sequence_render,
	.FlxCore_update = (void *)Sequence_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
};
static const As3GcRef Sequence_gcRefs[] = {
	{(uint16_t)offsetof(Sequence, scrollFactor), 0},
	{(uint16_t)offsetof(Sequence, _player), 0},
	{(uint16_t)offsetof(Sequence, ImgRoof1), 0},
	{(uint16_t)offsetof(Sequence, ImgRoof3), 0},
	{(uint16_t)offsetof(Sequence, ImgEscape), 0},
	{(uint16_t)offsetof(Sequence, ImgAC), 0},
	{(uint16_t)offsetof(Sequence, ImgRoof6), 0},
	{(uint16_t)offsetof(Sequence, ImgReservoir), 0},
	{(uint16_t)offsetof(Sequence, ImgRoof5), 0},
	{(uint16_t)offsetof(Sequence, _floors), 0},
	{(uint16_t)offsetof(Sequence, ImgWindow1), 0},
	{(uint16_t)offsetof(Sequence, ImgWindow2), 0},
	{(uint16_t)offsetof(Sequence, ImgWindow3), 0},
	{(uint16_t)offsetof(Sequence, ImgWindow4), 0},
	{(uint16_t)offsetof(Sequence, _roofs), 0},
	{(uint16_t)offsetof(Sequence, ImgFloor1), 0},
	{(uint16_t)offsetof(Sequence, ImgFloor2), 0},
	{(uint16_t)offsetof(Sequence, ImgHall1), 0},
	{(uint16_t)offsetof(Sequence, ImgHall2), 0},
	{(uint16_t)offsetof(Sequence, ImgDishes), 0},
	{(uint16_t)offsetof(Sequence, _shardsA), 0},
	{(uint16_t)offsetof(Sequence, ImgFence), 0},
	{(uint16_t)offsetof(Sequence, _windows), 0},
	{(uint16_t)offsetof(Sequence, _shardsB), 0},
	{(uint16_t)offsetof(Sequence, ImgSkylight), 0},
	{(uint16_t)offsetof(Sequence, _layer), 0},
	{(uint16_t)offsetof(Sequence, ImgPipe1), 0},
	{(uint16_t)offsetof(Sequence, ImgPipe2), 0},
	{(uint16_t)offsetof(Sequence, ImgCracks), 0},
	{(uint16_t)offsetof(Sequence, blocks), 0},
	{(uint16_t)offsetof(Sequence, _seq), 0},
	{(uint16_t)offsetof(Sequence, ImgDoors), 0},
	{(uint16_t)offsetof(Sequence, ImgBlock), 0},
	{(uint16_t)offsetof(Sequence, _antennas), 0},
	{(uint16_t)offsetof(Sequence, ImgWall1), 0},
	{(uint16_t)offsetof(Sequence, ImgWall2), 0},
	{(uint16_t)offsetof(Sequence, ImgWall3), 0},
	{(uint16_t)offsetof(Sequence, ImgWall4), 0},
	{(uint16_t)offsetof(Sequence, ImgSlope), 0},
	{(uint16_t)offsetof(Sequence, ImgCrane1), 0},
	{(uint16_t)offsetof(Sequence, ImgCrane2), 0},
	{(uint16_t)offsetof(Sequence, ImgCrane3), 0},
	{(uint16_t)offsetof(Sequence, ImgCrane5), 0},
	{(uint16_t)offsetof(Sequence, ImgAntenna1), 0},
	{(uint16_t)offsetof(Sequence, ImgAntenna2), 0},
	{(uint16_t)offsetof(Sequence, ImgAntenna3), 0},
	{(uint16_t)offsetof(Sequence, ImgAntenna5), 0},
	{(uint16_t)offsetof(Sequence, ImgAntenna6), 0},
	{(uint16_t)offsetof(Sequence, ImgAntenna4), 0},
	{(uint16_t)offsetof(Sequence, ImgCrane4), 0},
	{(uint16_t)offsetof(Sequence, ImgAccess), 0},
	{(uint16_t)offsetof(Sequence, _walls), 0},
	{(uint16_t)offsetof(Sequence, _p), 0},
	{(uint16_t)offsetof(Sequence, ImgDemoGibs), 0},
	{(uint16_t)offsetof(Sequence, ImgRoof2), 0},
	{(uint16_t)offsetof(Sequence, ImgRoof4), 0},
};
const As3Class Sequence_class = {
	"Sequence", &FlxCore_class, NULL,
	.gvt = &Sequence_gvt,
	.gcRefs = Sequence_gcRefs,
	.gcRefCount = 56,
	.qualified = "com.adamatomic.Canabalt::Sequence",
};

Sequence *Sequence_new(Player *param1, FlxArray *param2, FlxArray *param3)
{
	Sequence *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sequence_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	self->_tileSize = 16;
	Sequence_ctor(self, param1, param2, param3);
	return self;
}

void Sequence_ctor(Sequence *self, Player *param1, FlxArray *param2, FlxArray *param3)
{
	AS3_STORE_FIELD(const void *, self, self->ImgRoof1, &Sequence_ImgRoof1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgRoof3, &Sequence_ImgRoof3_class);
	AS3_STORE_FIELD(const void *, self, self->ImgEscape, &Sequence_ImgEscape_class);
	AS3_STORE_FIELD(const void *, self, self->ImgAC, &Sequence_ImgAC_class);
	AS3_STORE_FIELD(const void *, self, self->ImgRoof6, &Sequence_ImgRoof6_class);
	AS3_STORE_FIELD(const void *, self, self->ImgReservoir, &Sequence_ImgReservoir_class);
	AS3_STORE_FIELD(const void *, self, self->ImgRoof5, &Sequence_ImgRoof5_class);
	AS3_STORE_FIELD(const void *, self, self->ImgWindow1, &Sequence_ImgWindow1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgWindow2, &Sequence_ImgWindow2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgWindow3, &Sequence_ImgWindow3_class);
	AS3_STORE_FIELD(const void *, self, self->ImgWindow4, &Sequence_ImgWindow4_class);
	AS3_STORE_FIELD(const void *, self, self->ImgFloor1, &Sequence_ImgFloor1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgFloor2, &Sequence_ImgFloor2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgHall1, &Sequence_ImgHall1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgHall2, &Sequence_ImgHall2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDishes, &Sequence_ImgDishes_class);
	AS3_STORE_FIELD(const void *, self, self->ImgFence, &Sequence_ImgFence_class);
	AS3_STORE_FIELD(const void *, self, self->ImgSkylight, &Sequence_ImgSkylight_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPipe1, &Sequence_ImgPipe1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPipe2, &Sequence_ImgPipe2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCracks, &Sequence_ImgCracks_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDoors, &Sequence_ImgDoors_class);
	AS3_STORE_FIELD(const void *, self, self->ImgBlock, &Sequence_ImgBlock_class);
	AS3_STORE_FIELD(const void *, self, self->ImgWall1, &Sequence_ImgWall1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgWall2, &Sequence_ImgWall2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgWall3, &Sequence_ImgWall3_class);
	AS3_STORE_FIELD(const void *, self, self->ImgWall4, &Sequence_ImgWall4_class);
	AS3_STORE_FIELD(const void *, self, self->ImgSlope, &Sequence_ImgSlope_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCrane1, &Sequence_ImgCrane1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCrane2, &Sequence_ImgCrane2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCrane3, &Sequence_ImgCrane3_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCrane5, &Sequence_ImgCrane5_class);
	AS3_STORE_FIELD(const void *, self, self->ImgAntenna1, &Sequence_ImgAntenna1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgAntenna2, &Sequence_ImgAntenna2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgAntenna3, &Sequence_ImgAntenna3_class);
	AS3_STORE_FIELD(const void *, self, self->ImgAntenna5, &Sequence_ImgAntenna5_class);
	AS3_STORE_FIELD(const void *, self, self->ImgAntenna6, &Sequence_ImgAntenna6_class);
	AS3_STORE_FIELD(const void *, self, self->ImgAntenna4, &Sequence_ImgAntenna4_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCrane4, &Sequence_ImgCrane4_class);
	AS3_STORE_FIELD(const void *, self, self->ImgAccess, &Sequence_ImgAccess_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDemoGibs, &Sequence_ImgDemoGibs_class);
	AS3_STORE_FIELD(const void *, self, self->ImgRoof2, &Sequence_ImgRoof2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgRoof4, &Sequence_ImgRoof4_class);
	SUPER(FlxCore_ctor((FlxCore *)self));
	AS3_STORE_FIELD(Player *, self, self->_player, param1);
	AS3_STORE_FIELD(FlxArray *, self, self->_shardsA, param2);
	AS3_STORE_FIELD(FlxArray *, self, self->_shardsB, param3);
	self->x = 0;
	self->y = 0;
	self->width = 0;
	self->height = 0;
	AS3_STORE_FIELD(FlxArray *, self, self->_walls, FlxArray_new());
	FlxArray_add((FlxArray *)self->_walls, any_classref(self->ImgWall1));
	FlxArray_add((FlxArray *)self->_walls, any_classref(self->ImgWall2));
	FlxArray_add((FlxArray *)self->_walls, any_classref(self->ImgWall3));
	FlxArray_add((FlxArray *)self->_walls, any_classref(self->ImgWall4));
	AS3_STORE_FIELD(FlxArray *, self, self->_roofs, FlxArray_new());
	FlxArray_add((FlxArray *)self->_roofs, any_classref(self->ImgRoof1));
	FlxArray_add((FlxArray *)self->_roofs, any_classref(self->ImgRoof2));
	FlxArray_add((FlxArray *)self->_roofs, any_classref(self->ImgRoof3));
	FlxArray_add((FlxArray *)self->_roofs, any_classref(self->ImgRoof4));
	FlxArray_add((FlxArray *)self->_roofs, any_classref(self->ImgRoof5));
	FlxArray_add((FlxArray *)self->_roofs, any_classref(self->ImgRoof6));
	AS3_STORE_FIELD(FlxArray *, self, self->_floors, FlxArray_new());
	FlxArray_add((FlxArray *)self->_floors, any_classref(self->ImgFloor1));
	FlxArray_add((FlxArray *)self->_floors, any_classref(self->ImgFloor2));
	AS3_STORE_FIELD(FlxArray *, self, self->_windows, FlxArray_new());
	FlxArray_add((FlxArray *)self->_windows, any_classref(self->ImgWindow1));
	FlxArray_add((FlxArray *)self->_windows, any_classref(self->ImgWindow2));
	FlxArray_add((FlxArray *)self->_windows, any_classref(self->ImgWindow3));
	FlxArray_add((FlxArray *)self->_windows, any_classref(self->ImgWindow4));
	AS3_STORE_FIELD(FlxArray *, self, self->_antennas, FlxArray_new());
	FlxArray_add((FlxArray *)self->_antennas, any_classref(self->ImgAntenna1));
	FlxArray_add((FlxArray *)self->_antennas, any_classref(self->ImgAntenna2));
	FlxArray_add((FlxArray *)self->_antennas, any_classref(self->ImgAntenna3));
	FlxArray_add((FlxArray *)self->_antennas, any_classref(self->ImgAntenna4));
	FlxArray_add((FlxArray *)self->_antennas, any_classref(self->ImgAntenna5));
	FlxArray_add((FlxArray *)self->_antennas, any_classref(self->ImgAntenna6));
	FlxArray_add((FlxArray *)self->_antennas, any_classref(self->ImgDishes));
	AS3_STORE_FIELD(FlxLayer *, self, self->_layer, FlxLayer_new());
	AS3_STORE_FIELD(Point *, self, self->_p, Point_alloc(0, 0));
	AS3_STORE_FIELD(FlxArray *, self, self->blocks, FlxArray_new());
	self->roof = false;
}

void Sequence_init(Sequence *self, Sequence *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Sequence *, self, self->_seq, param1);
	Sequence_reset((Sequence *)self);
}

void Sequence_decorate(Sequence *self, int32_t param1, int32_t param2, int32_t param3)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	Any _t1;
	const void *_t2;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc6_ = 40;
	_loc5_ = AS3_INT(((Number)param3 / _loc6_));
	_loc4_ = 0;
	while (_loc4_ < _loc5_) {
		if (Math_random() < 0.3) {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgAC, AS3_INT((((int64_t)param1 + self->_tileSize) + ((Number)_loc6_ * _loc4_))), (int32_t)(uint32_t)(((int64_t)param2 - self->_tileSize)), false, false, 0, 0, 0));
		}
		_loc4_++;
	}
	if (Math_random() < 0.5) {
		_loc6_ = 100;
		_loc5_ = AS3_INT(((Number)param3 / _loc6_));
		_loc4_ = 0;
		while (_loc4_ < _loc5_) {
			if (Math_random() < 0.35) {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgPipe1, AS3_INT((((int64_t)param1 + self->_tileSize) + ((Number)_loc6_ * _loc4_))), (int32_t)(uint32_t)(((int64_t)param2 - self->_tileSize)), false, false, 0, 0, 0));
			}
			_loc4_++;
		}
		_loc6_ = 70;
		_loc5_ = AS3_INT(((Number)param3 / _loc6_));
		_loc4_ = 0;
		while (_loc4_ < _loc5_) {
			if (Math_random() < 0.35) {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgPipe2, AS3_INT((((int64_t)param1 + self->_tileSize) + ((Number)_loc6_ * _loc4_))), AS3_INT((param2 - ((Number)self->_tileSize * 2))), false, false, 0, 0, 0));
			}
			_loc4_++;
		}
		if (Math_random() < 0.5) {
			_loc6_ = 16;
			_loc5_ = AS3_INT(((Number)(((int64_t)param3 - 32)) / _loc6_));
			_loc4_ = 0;
			while (_loc4_ < _loc5_) {
				if (Math_random() < 0.3) {
					FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)(_t2 = ((_t1 = FlxArray_getRandom((As3List *)self->_antennas)), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL), FlxSprite_new(_t2, AS3_INT((((int64_t)param1 + self->_tileSize) + ((Number)_loc6_ * _loc4_))), (int32_t)(uint32_t)(((int64_t)param2 - 128)), false, false, 0, 0, 0)));
				}
				_loc4_++;
			}
		}
	} else {
		_loc6_ = 140;
		_loc5_ = AS3_INT(((Number)param3 / _loc6_));
		_loc4_ = 0;
		while (_loc4_ < _loc5_) {
			if (Math_random() < 0.5) {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgSkylight, AS3_INT((((int64_t)param1 + self->_tileSize) + ((Number)_loc6_ * _loc4_))), (int32_t)(uint32_t)(((int64_t)((int64_t)param2 - self->_tileSize) + 1)), false, false, 0, 0, 0));
			}
			_loc4_++;
		}
		_loc6_ = 200;
		_loc5_ = AS3_INT(((Number)param3 / _loc6_));
		_loc4_ = 0;
		while (_loc4_ < _loc5_) {
			if (Math_random() < 0.25) {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgAccess, AS3_INT((((int64_t)param1 + self->_tileSize) + ((Number)_loc6_ * _loc4_))), (int32_t)(uint32_t)(((int64_t)param2 - 24)), false, false, 0, 0, 0));
			}
			_loc4_++;
		}
		_loc6_ = 200;
		_loc5_ = AS3_INT(((Number)param3 / _loc6_));
		_loc4_ = 0;
		while (_loc4_ < _loc5_) {
			if (Math_random() < 0.5) {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgReservoir, AS3_INT((((int64_t)param1 + self->_tileSize) + ((Number)_loc6_ * _loc4_))), AS3_INT((param2 - ((Number)self->_tileSize * 6))), false, false, 0, 0, 0));
			}
			_loc4_++;
		}
	}
	if (Math_random() < 0.4) {
		_loc5_ = AS3_INT((((Number)param3 / 32) - 1));
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new((int32_t)(uint32_t)(((int64_t)param1 + 32)), (int32_t)(uint32_t)(((int64_t)param2 - 32)), AS3_UINT(((Number)_loc5_ * 32)), 32, self->ImgFence, 0));
	}
}

void Sequence_reset(Sequence *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	FlxSprite *_loc3_ = NULL;
	FlxBlock *_loc9_ = NULL;
	Bomb *_loc20_ = NULL;
	FlxEmitter *_loc21_ = NULL;
	Number _loc22_ = NAN;
	Number _loc23_ = NAN;
	int32_t _loc24_ = 0;
	int32_t _loc25_ = 0;
	int32_t _loc26_ = 0;
	FlxArray *_loc27_ = NULL;
	bool _loc28_ = false;
	int32_t _loc29_ = 0;
	FlxSprite *_loc30_ = NULL;
	DemoMgr *_loc31_ = NULL;
	int32_t _loc32_ = 0;
	const void *_loc4_ = NULL;
	const void *_loc5_ = NULL;
	const char *_loc6_ = NULL;
	As3List *_loc7_ = NULL;
	int32_t _loc8_ = 0;
	int32_t _loc10_ = 0;
	int32_t _loc11_ = 0;
	int32_t _loc12_ = 0;
	Number _loc13_ = NAN;
	int32_t _loc14_ = 0;
	int32_t _loc15_ = 0;
	int32_t _loc16_ = 0;
	int32_t _loc17_ = 0;
	int32_t _loc18_ = 0;
	int32_t _loc19_ = 0;
	Any _t1;
	Any _t2;
	uint32_t _t3;
	int32_t _t4;
	Any _t5;
	const void *_t6;
	const void *_t7;
	Number _t8;
	int32_t _t9;
	const void *_t10;
	Number _t11;
	int32_t _t12;
	int32_t _t13;
	int32_t _t14;
	uint32_t _t15;
	uint32_t _t16;
	Any _t17;
	int32_t _t18;
	int32_t _t19;
	uint32_t _t20;
	uint32_t _t21;
	Any _t22;
	Number _t23;
	Number _t24;
	int32_t _t25;
	int32_t _t26;
	Player *_t27;
	Number _t28;
	int32_t _t29;
	Number _t30;
	int32_t _t31;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc9_ = NULL;
	_loc20_ = NULL;
	_loc21_ = NULL;
	_loc22_ = 0;
	_loc23_ = NAN;
	_loc24_ = 0;
	_loc25_ = 0;
	_loc26_ = 0;
	_loc27_ = NULL;
	_loc28_ = false;
	_loc29_ = 0;
	_loc30_ = NULL;
	_loc31_ = NULL;
	_loc32_ = 0;
	Sequence_clear((Sequence *)self);
	_loc4_ = ((_t1 = FlxArray_getRandom((As3List *)self->_walls)), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL);
	_loc5_ = ((_t2 = FlxArray_getRandom((As3List *)self->_windows)), _t2.tag == ANY_T_CLASS ? any_to_classref(_t2) : NULL);
	_loc6_ = "roof";
	_loc7_ = LIST(any_str("hallway"), any_str("collapse"), any_str("bomb"), any_str("crane"));
	if (Sequence_curIndex == Sequence_nextIndex) {
		_loc6_ = any_coerce_str(List_getU(_loc7_, Sequence_nextType));
		Sequence_nextIndex = AS3_UINT((_t3 = Sequence_nextIndex, (_t3 + (3 + (Math_random() * 5)))));
		Sequence_nextType = AS3_UINT((Math_random() * List_length(AS3_NN(As3List *, _loc7_))));
	}
	if ((int64_t)Sequence_curIndex == (int64_t)0) {
		self->x = ((Number)(-4) * self->_tileSize);
		self->y = ((Number)5 * self->_tileSize);
		self->width = AS3_UINT(((Number)60 * self->_tileSize));
		self->height = AS3_UINT((320 - self->y));
		_loc6_ = "hallway";
	} else if ((int64_t)Sequence_curIndex == (int64_t)1) {
		self->x = ((AS3_NN(Sequence *, self->_seq)->x + AS3_NN(Sequence *, self->_seq)->width) + ((Number)8 * self->_tileSize));
		self->y = ((Number)15 * self->_tileSize);
		self->height = AS3_UINT((320 - self->y));
		self->width = AS3_UINT(((Number)42 * self->_tileSize));
	}
	_loc8_ = 0;
	if (as3_streq(_loc6_, "hallway")) {
		if ((AS3_NN(Player *, self->_player)->velocity)->x > 640) {
			_loc8_ = 6;
		} else if ((AS3_NN(Player *, self->_player)->velocity)->x > 480) {
			_loc8_ = 5;
		} else if ((AS3_NN(Player *, self->_player)->velocity)->x > 320) {
			_loc8_ = 4;
		} else {
			_loc8_ = 3;
		}
	}
	_loc10_ = AS3_INT((((Number)FlxG_width / self->_tileSize) + 2));
	_loc11_ = AS3_INT((((Number)((AS3_NN(Player *, self->_player)->velocity)->x * 0.75) / self->_tileSize) * 0.75));
	_loc12_ = AS3_INT((_loc11_ * 0.4));
	_loc13_ = Math_random();
	_loc14_ = AS3_INT((_loc12_ + (_loc13_ * (((int64_t)_loc11_ - _loc12_)))));
	if (as3_streq(_loc6_, "hallway") && (_loc14_ > 12)) {
		_loc14_ = 12;
	}
	_loc15_ = (int32_t)(uint32_t)(((int64_t)_loc10_ - _loc14_));
	if (((AS3_NN(Player *, self->_player)->velocity)->x < ((AS3_NN(Player *, self->_player)->maxVelocity)->x * 0.8)) && (_loc15_ < 12)) {
		_loc15_ = 12;
	} else if (_loc15_ < 6) {
		_loc15_ = 6;
	}
	_loc16_ = AS3_INT(((Number)_loc15_ * 2));
	_loc17_ = AS3_INT(((((Number)(AS3_NN(Sequence *, self->_seq)->y) / self->_tileSize) - 2) - _loc8_));
	_loc18_ = AS3_INT(((Number)(6 * AS3_NN(Player *, self->_player)->jumpLimit) / 0.35));
	if (_loc17_ > _loc18_) {
		_loc17_ = _loc18_;
	}
	if (_loc17_ > 0) {
		_loc17_ = AS3_INT(ceil((_loc17_ * ((1 - _loc13_)))));
	}
	_loc19_ = AS3_INT((((Number)(AS3_NN(Sequence *, self->_seq)->height) / self->_tileSize) - 1));
	if (_loc19_ > 10) {
		_loc19_ = 10;
	}
	if ((int64_t)Sequence_curIndex > (int64_t)1) {
		self->x = ((AS3_NN(Sequence *, self->_seq)->x + AS3_NN(Sequence *, self->_seq)->width) + ((Number)_loc14_ * self->_tileSize));
		_loc22_ = AS3_INT(((Math_random() * _loc19_) - _loc17_));
		if (_loc22_ == 0) {
			_loc22_--;
		}
		self->y = (AS3_NN(Sequence *, self->_seq)->y + (_loc22_ * self->_tileSize));
		self->height = AS3_UINT((320 - self->y));
		self->width = AS3_UINT((as3_floor((_t4 = _loc15_, (_t4 + (Math_random() * _loc16_)))) * self->_tileSize));
	}
	if (((as3_streq(_loc6_, "collapse") && (((Number)self->width / self->height) > ((Number)((AS3_NN(Player *, self->_player)->velocity)->x) / 75))) || (as3_streq(_loc6_, "bomb") && (self->width < (AS3_NN(Player *, self->_player)->velocity)->x))) || (as3_streq(_loc6_, "crane") && ((((int64_t)self->height < (int64_t)32) || ((int64_t)self->width < (int64_t)400))))) {
		_loc6_ = "roof";
		Sequence_nextIndex = (uint32_t)(((int64_t)Sequence_curIndex + 1));
	}
	if (as3_streq(_loc6_, "crane")) {
		self->width = AS3_UINT(((Number)self->width / 32));
		self->width = AS3_UINT(((Number)self->width * 32));
	}
	_loc9_ = FlxBlock_new(AS3_INT(self->x), AS3_INT(self->y), (uint32_t)(((int64_t)self->width + 8)), self->height, NULL, 0);
	FlxArray_add((FlxArray *)self->blocks, any_obj(_loc9_));
	if ((as3_streq(_loc6_, "roof") || as3_streq(_loc6_, "collapse")) || as3_streq(_loc6_, "bomb")) {
		if (self->y > AS3_NN(Sequence *, self->_seq)->y) {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)(_t6 = ((_t5 = FlxArray_getRandom((As3List *)self->_antennas)), _t5.tag == ANY_T_CLASS ? any_to_classref(_t5) : NULL), FlxSprite_new(_t6, AS3_INT((self->x + self->_tileSize)), AS3_INT((self->y - 128)), false, false, 0, 0, 0)));
		}
		_loc23_ = Math_random();
		if (_loc23_ < 0.2) {
			Sequence_decorate((Sequence *)self, AS3_INT(self->x), AS3_INT(self->y), (int32_t)(self->width));
		} else if (_loc23_ < 0.6) {
			_loc26_ = AS3_INT((2 + (Math_random() * (((Number)((Number)self->width / self->_tileSize) / 4)))));
			_loc24_ = AS3_INT((((Number)self->width / self->_tileSize) - ((Number)_loc26_ * 2)));
			_loc25_ = AS3_INT((1 + (Math_random() * 4)));
			if (_loc25_ > 2) {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new(AS3_INT((self->x + ((Number)_loc26_ * self->_tileSize))), AS3_INT((self->y - ((Number)_loc25_ * self->_tileSize))), AS3_UINT(((Number)_loc24_ * self->_tileSize)), AS3_UINT(((Number)(((int64_t)_loc25_ - 1)) * self->_tileSize)), self->ImgBlock, 0));
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new(AS3_INT((self->x + ((Number)(((int64_t)_loc26_ + 1)) * self->_tileSize))), AS3_INT((self->y - self->_tileSize)), AS3_UINT(((Number)(((int64_t)_loc24_ - 2)) * self->_tileSize)), self->_tileSize, self->ImgBlock, 0));
			} else {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new(AS3_INT((self->x + ((Number)_loc26_ * self->_tileSize))), AS3_INT((self->y - ((Number)_loc25_ * self->_tileSize))), AS3_UINT(((Number)_loc24_ * self->_tileSize)), AS3_UINT(((Number)_loc25_ * self->_tileSize)), self->ImgBlock, 0));
			}
			Sequence_decorate((Sequence *)self, AS3_INT((self->x + ((Number)_loc26_ * self->_tileSize))), AS3_INT((self->y - ((Number)_loc25_ * self->_tileSize))), AS3_INT(((Number)_loc24_ * self->_tileSize)));
		} else {
			_loc25_ = AS3_INT((1 + (Math_random() * 4)));
			if (self->width < ((Number)12 * self->_tileSize)) {
				_loc25_ = 1;
			}
			_loc1_ = 0;
			while (_loc1_ < _loc25_) {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)CBlock_new(AS3_INT((self->x + ((Number)(((int64_t)1 + _loc1_)) * self->_tileSize))), AS3_INT((self->y - ((Number)(((int64_t)_loc1_ + 1)) * self->_tileSize))), AS3_UINT((self->width - (((Number)2 * (((int64_t)_loc1_ + 1))) * self->_tileSize))), self->_tileSize, self->ImgSlope));
				_loc1_++;
			}
			Sequence_decorate((Sequence *)self, AS3_INT((self->x + ((Number)_loc25_ * self->_tileSize))), AS3_INT((self->y - ((Number)_loc25_ * self->_tileSize))), AS3_INT((self->width - (((Number)2 * (((int64_t)_loc25_ + 1))) * self->_tileSize))));
		}
		if (Math_random() < 0.5) {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new(AS3_INT((self->x + self->width)), AS3_INT((self->y + 16)), 32, self->height, self->ImgEscape, 0));
		}
		if (as3_streq(_loc6_, "bomb")) {
			_loc27_ = FlxArray_new();
			_loc1_ = 0;
			while (_loc1_ < 6) {
				List_push(AS3_NN(As3List *, ((As3List *)_loc27_)), any_obj(FlxSprite_new(self->ImgDemoGibs, (-100), (-100), true, false, 0, 0, 0)));
				_loc1_++;
			}
			_loc20_ = Bomb_new(AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT(self->y), self->_player, _loc27_, self);
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)_loc20_);
			_loc1_ = 0;
			while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, ((As3List *)_loc27_))))) {
				FlxLayer_add((FlxLayer *)self->_layer, AS3_ITEM_TO(FlxCore *, List_get(((As3List *)_loc27_), _loc1_), List_getObj(((As3List *)_loc27_), _loc1_), &FlxCore_class));
				_loc1_++;
			}
		}
	}
	if (as3_streq(_loc6_, "crane")) {
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)CraneTrigger_new(AS3_INT(self->x), AS3_INT((self->y - 32)), (int32_t)(self->width), 32, self->_player));
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)CBlock_new(AS3_INT(self->x), AS3_INT(self->y), self->width, 32, self->ImgCrane1));
		_loc28_ = (Math_random() < 0.5);
		_loc29_ = AS3_INT((self->width * 0.35));
		if (_loc29_ < 128) {
			_loc29_ = 128;
		}
		if (_loc28_) {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new(AS3_INT((self->x + _loc29_)), AS3_INT((self->y + 32)), 32, (uint32_t)(((int64_t)self->height - 32)), self->ImgCrane2, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgCrane3, AS3_INT((self->x + 8)), AS3_INT((self->y + 4)), false, false, 0, 0, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgAntenna5, AS3_INT((self->x - 8)), AS3_INT((self->y - 128)), false, false, 0, 0, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgAntenna5, AS3_INT(((self->x + _loc29_) - 8)), AS3_INT((self->y - 128)), false, false, 0, 0, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgAntenna5, AS3_INT(((self->x + self->width) - 24)), AS3_INT((self->y - 128)), false, false, 0, 0, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgCrane4, AS3_INT(((self->x + _loc29_) - 8)), AS3_INT((self->y - 9)), false, false, 0, 0, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)(_t7 = self->ImgCrane5, _t9 = AS3_INT((_t8 = (self->x + _loc29_), (_t8 + (Math_random() * (((int64_t)((int64_t)self->width - _loc29_) - 64)))))), FlxSprite_new(_t7, _t9, AS3_INT((self->y + 20)), false, false, 0, 0, 0)));
		} else {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new(AS3_INT((((self->x + self->width) - _loc29_) - 32)), AS3_INT((self->y + 32)), 32, (uint32_t)(((int64_t)self->height - 32)), self->ImgCrane2, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgCrane3, AS3_INT(((self->x + self->width) - 72)), AS3_INT((self->y + 4)), false, false, 0, 0, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgAntenna5, AS3_INT((self->x - 8)), AS3_INT((self->y - 128)), false, false, 0, 0, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgAntenna5, AS3_INT((((self->x + self->width) - _loc29_) - 24)), AS3_INT((self->y - 128)), false, false, 0, 0, 0));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(self->ImgAntenna5, AS3_INT(((self->x + self->width) - 24)), AS3_INT((self->y - 128)), false, false, 0, 0, 0));
			_loc30_ = FlxSprite_new(self->ImgCrane4, AS3_INT((((self->x + self->width) - _loc29_) - 40)), AS3_INT((self->y - 9)), false, true, 48, 0, 0);
			FlxSprite_set_facing(_loc30_, FlxSprite_LEFT);
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)_loc30_);
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)(_t10 = self->ImgCrane5, _t12 = AS3_INT((_t11 = self->x, (_t11 + (Math_random() * (((int64_t)((int64_t)self->width - _loc29_) - 128)))))), FlxSprite_new(_t10, _t12, AS3_INT((self->y + 20)), false, false, 0, 0, 0)));
		}
	} else {
		if (as3_streq(_loc6_, "hallway")) {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)(_t13 = AS3_INT(self->x), _t14 = AS3_INT(self->y), _t15 = self->width, _t16 = self->_tileSize, CBlock_new(_t13, _t14, _t15, _t16, ((_t17 = FlxArray_getRandom((As3List *)self->_floors)), _t17.tag == ANY_T_CLASS ? any_to_classref(_t17) : NULL))));
		} else {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)(_t18 = AS3_INT(self->x), _t19 = AS3_INT(self->y), _t20 = self->width, _t21 = self->_tileSize, CBlock_new(_t18, _t19, _t20, _t21, ((_t22 = FlxArray_getRandom((As3List *)self->_roofs)), _t22.tag == ANY_T_CLASS ? any_to_classref(_t22) : NULL))));
		}
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)CBlock_new(AS3_INT(self->x), AS3_INT((self->y + self->_tileSize)), self->width, (uint32_t)(((int64_t)self->height - self->_tileSize)), _loc4_));
		if (as3_streq(_loc6_, "collapse")) {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new(AS3_INT(self->x), AS3_INT(self->y), self->width, self->height, self->ImgCracks, 0));
		}
		_loc2_ = AS3_INT(((Number)((((Number)self->height / self->_tileSize) - 1)) / 2));
		_loc1_ = 0;
		while (_loc1_ < _loc2_) {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new(AS3_INT((self->x + self->_tileSize)), AS3_INT((self->y + (((2 + ((Number)_loc1_ * 2))) * self->_tileSize))), AS3_UINT((self->width - ((Number)2 * self->_tileSize))), self->_tileSize, _loc5_, 0));
			_loc1_++;
		}
	}
	if (!as3_streq(_loc6_, "hallway")) {
		if (Math_random() < 0.35) {
			_loc2_ = AS3_INT((_t23 = ((Number)self->width / 120), (_t23 * ((2 + (Math_random() * 12))))));
			_loc1_ = 0;
			while (_loc1_ < _loc2_) {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)(_t25 = AS3_INT((_t24 = self->x, (_t24 + AS3_INT((Math_random() * (((int64_t)self->width - 8))))))), Dove_new(_t25, AS3_INT((self->y - 8)), self->_player, AS3_INT(self->x))));
				_loc1_++;
			}
		}
	}
	if (as3_streq(_loc6_, "bomb")) {
		_loc21_ = FlxEmitter_new(((self->x + ((Number)self->width / 2)) - 32), self->y, 64, 0, NULL, (-3), (-240), 240, (-320), 0, (-720), 720, 800, 0, self->ImgDemoGibs, 50, true, self->_layer);
		V_FlxCore_kill(_loc21_);
		Bomb_add((Bomb *)_loc20_, _loc21_);
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)_loc21_);
	}
	if (as3_streq(_loc6_, "collapse")) {
		_loc31_ = (_t26 = AS3_INT(self->x), _t27 = self->_player, DemoMgr_new(_t26, _t27, FlxLayer_children((FlxLayer *)self->_layer)));
		DemoMgr_add((DemoMgr *)_loc31_, (FlxCore *)_loc9_);
		_loc21_ = FlxEmitter_new(self->x, self->y, self->width, self->height, NULL, 0.01, (-200), 200, (-120), 0, (-720), 720, 400, 0, self->ImgDemoGibs, 50, true, self->_layer);
		V_FlxCore_kill(_loc21_);
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)_loc21_);
		DemoMgr_add((DemoMgr *)_loc31_, (FlxCore *)_loc21_);
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)_loc31_);
	} else if (as3_streq(_loc6_, "roof") && ((int64_t)Sequence_curIndex > (int64_t)1)) {
		_loc1_ = 0;
		while (_loc1_ < 3) {
			if (Math_random() < 0.15) {
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)(_t29 = AS3_INT((_t28 = (self->x + ((Number)self->width / 8)), (_t28 + (Math_random() * (((Number)self->width / 2)))))), Obstacle_new(_t29, AS3_INT(self->y), self->_player, true)));
			}
			_loc1_++;
		}
	}
	if (as3_streq(_loc6_, "hallway")) {
		_loc8_ = AS3_INT(((Number)_loc8_ * self->_tileSize));
		FlxArray_add((FlxArray *)self->blocks, any_obj(FlxBlock_new(AS3_INT(self->x), (-128), self->width, AS3_UINT(((self->y - _loc8_) + 128)), NULL, 0)));
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)CBlock_new(AS3_INT(self->x), 0, self->width, AS3_UINT((self->y - _loc8_)), _loc4_));
		_loc2_ = AS3_INT(((Number)((Number)((self->y - _loc8_)) / self->_tileSize) / 2));
		_loc1_ = 0;
		while (_loc1_ < _loc2_) {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxBlock_new(AS3_INT((self->x + self->_tileSize)), AS3_INT(((self->y - _loc8_) - (((2 + ((Number)_loc1_ * 2))) * self->_tileSize))), AS3_UINT((self->width - ((Number)2 * self->_tileSize))), self->_tileSize, _loc5_, 0));
			_loc1_++;
		}
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)CBlock_new(AS3_INT(self->x), AS3_INT((self->y - self->_tileSize)), self->width, self->_tileSize, self->ImgHall1));
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)CBlock_new(AS3_INT(self->x), AS3_INT((self->y - ((Number)2 * self->_tileSize))), self->width, self->_tileSize, self->ImgHall2));
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxSprite_new(NULL, AS3_INT(self->x), AS3_INT((self->y - _loc8_)), false, false, self->width, AS3_UINT((_loc8_ - ((Number)2 * self->_tileSize))), 4281677117u));
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)Window_new(AS3_INT((((self->x + self->width) - Window_w) - 1)), AS3_INT(self->y), AS3_UINT(_loc8_), self->_layer, self->_player, self->_shardsA));
		FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)Window_new(AS3_INT((self->x + 1)), AS3_INT(self->y), AS3_UINT(_loc8_), self->_layer, self->_player, self->_shardsB));
		_loc2_ = AS3_INT(((Number)((((Number)self->width / self->_tileSize) - 3)) / 4));
		_loc1_ = 1;
		while (_loc1_ < _loc2_) {
			if (Math_random() <= 0.65) {
				_loc3_ = FlxSprite_new(self->ImgDoors, AS3_INT(((self->x + (((Number)_loc1_ * self->_tileSize) * 4)) - self->_tileSize)), AS3_INT((self->y - 19)), true, false, 12, 0, 0);
				FlxSprite_randomFrame((FlxSprite *)_loc3_);
				FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)_loc3_);
			}
			_loc1_++;
		}
		if ((int64_t)Sequence_curIndex == (int64_t)0) {
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)Obstacle_new(AS3_INT(((Number)32 * self->_tileSize)), AS3_INT(self->y), self->_player, false));
			FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)Obstacle_new(AS3_INT(((Number)48 * self->_tileSize)), AS3_INT(self->y), self->_player, false));
		} else {
			_loc1_ = 0;
			while (_loc1_ < 3) {
				if (Math_random() < 0.65) {
					FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)(_t31 = AS3_INT((_t30 = (self->x + ((Number)self->width / 8)), (_t30 + (Math_random() * (((Number)self->width / 2)))))), Obstacle_new(_t31, AS3_INT(self->y), self->_player, false)));
				}
				_loc1_++;
			}
		}
	}
	if (as3_streq(_loc6_, "collapse")) {
		_loc32_ = AS3_INT((((Number)self->width / self->_tileSize) * 0.5));
		if (_loc32_ > (((Number)self->height / self->_tileSize) - 1)) {
			_loc32_ = AS3_INT((((Number)self->height / self->_tileSize) - 1));
		}
		self->height = AS3_UINT((self->height - ((Number)_loc32_ * self->_tileSize)));
		self->y += ((Number)_loc32_ * self->_tileSize);
	}
	++Sequence_curIndex;
}

void Sequence_clear(Sequence *self)
{
	AS3_SELF(self);
	FlxLayer_destroy((FlxLayer *)self->_layer);
	FlxArray_clear((FlxArray *)self->blocks);
}

void Sequence_render(Sequence *self)
{
	AS3_SELF(self);
	SUPER(FlxCore_render((FlxCore *)self));
	V_FlxCore_render(self->_layer);
}

void Sequence_update(Sequence *self)
{
	AS3_SELF(self);
	V_FlxCore_getScreenXY(self, self->_p);
	if ((self->_p->x + self->width) < 0) {
		Sequence_reset((Sequence *)self);
	}
	SUPER(FlxCore_update((FlxCore *)self));
	V_FlxCore_update(self->_layer);
}

void Sequence_aftermath(Sequence *self)
{
	AS3_SELF(self);
	FlxG_flash(4294967295u, 4, any_obj(NULL), false);
	Sequence_clear((Sequence *)self);
	FlxEmitter_reset((FlxEmitter *)(AS3_AS((void *)FlxLayer_add((FlxLayer *)self->_layer, (FlxCore *)FlxEmitter_new((self->x + ((Number)self->width / 2)), (-(Number)FlxG_height), FlxG_width, FlxG_height, NULL, (-10), 0, 0, (-400), 200, 0, 0, 100, 0, self->ImgDemoGibs, 200, true, self->_layer)), FlxEmitter)));
}

void Sequence_static_init(void)
{
}
