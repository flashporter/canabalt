/* com/adamatomic/Canabalt/CBlock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT CBlock_gvt = {
	.FlxCore_render = (void *)FlxBlock_render,
	.FlxCore_update = (void *)FlxCore_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
};
static const As3GcRef CBlock_gcRefs[] = {
	{(uint16_t)offsetof(CBlock, scrollFactor), 0},
	{(uint16_t)offsetof(CBlock, _p), 0},
	{(uint16_t)offsetof(CBlock, _pixels), 0},
	{(uint16_t)offsetof(CBlock, _rects), 0},
};
const As3Class CBlock_class = {
	"CBlock", &FlxBlock_class, NULL,
	.gvt = &CBlock_gvt,
	.gcRefs = CBlock_gcRefs,
	.gcRefCount = 4,
	.qualified = "com.adamatomic.Canabalt::CBlock",
};

CBlock *CBlock_new(int32_t param1, int32_t param2, uint32_t param3, uint32_t param4, const void *param5)
{
	CBlock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CBlock_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	CBlock_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void CBlock_ctor(CBlock *self, int32_t param1, int32_t param2, uint32_t param3, uint32_t param4, const void *param5)
{
	uint32_t _loc7_ = 0;
	uint32_t _loc10_ = 0;
	uint32_t _loc6_ = 0;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc11_ = 0;
	_loc7_ = 0;
	_loc10_ = 0;
	SUPER(FlxBlock_ctor((FlxBlock *)self, param1, param2, param3, param4, NULL, 0));
	self->exists = true;
	self->active = true;
	self->visible = true;
	self->dead = false;
	AS3_STORE_FIELD(Point *, self, self->scrollFactor, Point_alloc(1, 1));
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, FlxG_addBitmap(param5, false));
	AS3_STORE_FIELD(FlxArray *, self, self->_rects, FlxArray_new());
	AS3_STORE_FIELD(Point *, self, self->_p, Point_alloc(0, 0));
	self->_tileSize = AS3_UINT(self->_pixels->height);
	_loc6_ = AS3_UINT(ceil(((Number)self->width / self->_tileSize)));
	_loc7_ = AS3_UINT(ceil(((Number)self->height / self->_tileSize)));
	self->width = AS3_UINT(((Number)_loc6_ * self->_tileSize));
	self->height = AS3_UINT(((Number)_loc7_ * self->_tileSize));
	_loc8_ = AS3_UINT(((Number)_loc6_ * _loc7_));
	_loc9_ = AS3_UINT(((Number)self->_pixels->width / self->_tileSize));
	_loc11_ = 0;
	while (_loc11_ < _loc8_) {
		if (as3_mod(_loc11_, _loc6_) == 0) {
			_loc10_ = 0;
		} else if (as3_mod(_loc11_, _loc6_) == ((int64_t)_loc6_ - 1)) {
			_loc10_ = 2;
		} else {
			_loc10_ = 1;
		}
		List_pushNewRect(AS3_NN(As3List *, ((As3List *)self->_rects)), ((Number)self->_tileSize * _loc10_), 0, (Number)(self->_tileSize), (Number)(self->_tileSize));
		_loc11_++;
	}
}

void CBlock_static_init(void)
{
}
