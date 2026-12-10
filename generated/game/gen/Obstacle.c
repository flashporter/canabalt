/* com/adamatomic/Canabalt/Obstacle.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Obstacle_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)Obstacle_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)Obstacle_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)Obstacle_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
};
const As3Class Obstacle_class = {
	"Obstacle", &FlxSprite_class, NULL,
	.gvt = &Obstacle_gvt,
};

Obstacle *Obstacle_new(int32_t param1, int32_t param2, Player *param3, bool param4)
{
	Obstacle *self = as3_alloc_obj(sizeof *self);
	self->klass = &Obstacle_class;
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
	Obstacle_ctor(self, param1, param2, param3, param4);
	return self;
}

void Obstacle_ctor(Obstacle *self, int32_t param1, int32_t param2, Player *param3, bool param4)
{
	AS3_STORE_FIELD(const void *, self, self->ImgObstacles, &Obstacle_ImgObstacles_class);
	AS3_STORE_FIELD(const void *, self, self->SndOb1, &Obstacle_SndOb1_class);
	AS3_STORE_FIELD(const void *, self, self->SndOb2, &Obstacle_SndOb2_class);
	AS3_STORE_FIELD(const void *, self, self->SndOb3, &Obstacle_SndOb3_class);
	AS3_STORE_FIELD(const void *, self, self->ImgObstacles2, &Obstacle_ImgObstacles2_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, (param4 ? self->ImgObstacles2 : self->ImgObstacles), param1, param2, true, false, 0, 0, 0));
	FlxSprite_randomFrame((FlxSprite *)self);
	self->width = 12;
	self->height = 2;
	self->offset->x = 1;
	self->offset->y = 12;
	self->y -= self->height;
	AS3_STORE_FIELD(Player *, self, self->Obstacle___p, param3);
}

void Obstacle_update(Obstacle *self)
{
	int32_t _loc1_ = 0;
	Number _t1;
	AS3_SELF(self);
	_loc1_ = 0;
	if (!self->dead && FlxCore_overlaps((FlxCore *)self, (FlxCore *)self->Obstacle___p)) {
		Player_stumble((Player *)self->Obstacle___p);
		(AS3_NN(Player *, self->Obstacle___p)->velocity)->x *= 0.7;
		_loc1_ = AS3_INT((Math_random() * 3));
		switch (_loc1_) {
		case 0:
			FlxG_play(self->SndOb1, 1);
			break;
		case 1:
			FlxG_play(self->SndOb2, 1);
			break;
		case 2:
			FlxG_play(self->SndOb3, 1);
			;
		}
		self->velocity->x = ((_t1 = (AS3_NN(Player *, self->Obstacle___p)->velocity)->x, (_t1 + (Math_random() * 100))) - 50);
		self->velocity->y = (-120);
		self->acceleration->y = 320;
		V_FlxCore_kill(self);
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool Obstacle_hitFloor(Obstacle *self)
{
	AS3_SELF(self);
	self->velocity->y = ((Number)(-self->velocity->y) / 4);
	return true;
	return false;
}

void Obstacle_kill(Obstacle *self)
{
	AS3_SELF(self);
	self->dead = true;
	FlxCore_flicker((FlxCore *)self, 0);
	self->angularVelocity = ((Math_random() * 720) - 360);
}

void Obstacle_static_init(void)
{
}
