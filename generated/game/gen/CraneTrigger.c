/* com/adamatomic/Canabalt/CraneTrigger.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT CraneTrigger_gvt = {
	.FlxCore_render = (void *)CraneTrigger_render,
	.FlxCore_update = (void *)CraneTrigger_update,
	.FlxCore_overlapsPoint = (void *)FlxCore_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxCore_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxCore_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxCore_hitCeiling,
	.FlxCore_hitWall = (void *)FlxCore_hitWall,
};
static const As3GcRef CraneTrigger_gcRefs[] = {
	{(uint16_t)offsetof(CraneTrigger, scrollFactor), 0},
	{(uint16_t)offsetof(CraneTrigger, _p), 0},
};
const As3Class CraneTrigger_class = {
	"CraneTrigger", &FlxCore_class, NULL,
	.gvt = &CraneTrigger_gvt,
	.gcRefs = CraneTrigger_gcRefs,
	.gcRefCount = 2,
	.qualified = "com.adamatomic.Canabalt::CraneTrigger",
};

CraneTrigger *CraneTrigger_new(int32_t param1, int32_t param2, int32_t param3, int32_t param4, Player *param5)
{
	CraneTrigger *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CraneTrigger_class;
	self->_flickerTimer = NAN;
	self->x = NAN;
	self->y = NAN;
	CraneTrigger_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void CraneTrigger_ctor(CraneTrigger *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Player *param5)
{
	SUPER(FlxCore_ctor((FlxCore *)self));
	self->x = param1;
	self->y = param2;
	self->width = AS3_UINT(param3);
	self->height = AS3_UINT(param4);
	AS3_STORE_FIELD(Player *, self, self->_p, param5);
}

void CraneTrigger_update(CraneTrigger *self)
{
	AS3_SELF(self);
	if (FlxCore_overlaps((FlxCore *)self, (FlxCore *)self->_p)) {
		Player_craneFeet((Player *)self->_p);
	}
}

void CraneTrigger_render(CraneTrigger *self)
{
	AS3_SELF(self);
}

void CraneTrigger_static_init(void)
{
}
