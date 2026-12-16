/* com/adamatomic/Canabalt/Player.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)Player_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)Player_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)Player_hitWall,
};
static const As3GcRef Player_gcRefs[] = {
	{(uint16_t)offsetof(Player, scrollFactor), 0},
	{(uint16_t)offsetof(Player, acceleration), 0},
	{(uint16_t)offsetof(Player, _animations), 0},
	{(uint16_t)offsetof(Player, offset), 0},
	{(uint16_t)offsetof(Player, _callback), 1},
	{(uint16_t)offsetof(Player, _curAnim), 0},
	{(uint16_t)offsetof(Player, drag), 0},
	{(uint16_t)offsetof(Player, _pZero), 0},
	{(uint16_t)offsetof(Player, pixels), 0},
	{(uint16_t)offsetof(Player, scale), 0},
	{(uint16_t)offsetof(Player, _pixels), 0},
	{(uint16_t)offsetof(Player, velocity), 0},
	{(uint16_t)offsetof(Player, maxVelocity), 0},
	{(uint16_t)offsetof(Player, _p), 0},
	{(uint16_t)offsetof(Player, _r), 0},
	{(uint16_t)offsetof(Player, SndJump1), 0},
	{(uint16_t)offsetof(Player, _feet), 0},
	{(uint16_t)offsetof(Player, SndWall), 0},
	{(uint16_t)offsetof(Player, SndFoot1), 0},
	{(uint16_t)offsetof(Player, SndFoot2), 0},
	{(uint16_t)offsetof(Player, SndFoot3), 0},
	{(uint16_t)offsetof(Player, SndFoot4), 0},
	{(uint16_t)offsetof(Player, epitaph), 0},
	{(uint16_t)offsetof(Player, _feetC), 0},
	{(uint16_t)offsetof(Player, ImgPlayer), 0},
	{(uint16_t)offsetof(Player, SndFootC1), 0},
	{(uint16_t)offsetof(Player, SndFootC2), 0},
	{(uint16_t)offsetof(Player, SndFootC3), 0},
	{(uint16_t)offsetof(Player, SndFootC4), 0},
	{(uint16_t)offsetof(Player, SndJump2), 0},
	{(uint16_t)offsetof(Player, SndJump3), 0},
	{(uint16_t)offsetof(Player, SndTumble), 0},
};
const As3Class Player_class = {
	"Player", &FlxSprite_class, (void *(*)(void))Player_new,
	.gvt = &Player_gvt,
	.gcRefs = Player_gcRefs,
	.gcRefCount = 32,
};

Player *Player_new(void)
{
	Player *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_class;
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
	self->_jump = NAN;
	self->jumpLimit = NAN;
	self->_my = NAN;
	self->_fc = NAN;
	self->_ft = NAN;
	Player_ctor(self);
	return self;
}

void Player_ctor(Player *self)
{
	AS3_STORE_FIELD(const void *, self, self->SndJump1, &Player_SndJump1_class);
	AS3_STORE_FIELD(const void *, self, self->SndWall, &Player_SndWall_class);
	AS3_STORE_FIELD(const void *, self, self->SndFoot1, &Player_SndFoot1_class);
	AS3_STORE_FIELD(const void *, self, self->SndFoot2, &Player_SndFoot2_class);
	AS3_STORE_FIELD(const void *, self, self->SndFoot3, &Player_SndFoot3_class);
	AS3_STORE_FIELD(const void *, self, self->SndFoot4, &Player_SndFoot4_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPlayer, &Player_ImgPlayer_class);
	AS3_STORE_FIELD(const void *, self, self->SndFootC1, &Player_SndFootC1_class);
	AS3_STORE_FIELD(const void *, self, self->SndFootC2, &Player_SndFootC2_class);
	AS3_STORE_FIELD(const void *, self, self->SndFootC3, &Player_SndFootC3_class);
	AS3_STORE_FIELD(const void *, self, self->SndFootC4, &Player_SndFootC4_class);
	AS3_STORE_FIELD(const void *, self, self->SndJump2, &Player_SndJump2_class);
	AS3_STORE_FIELD(const void *, self, self->SndJump3, &Player_SndJump3_class);
	AS3_STORE_FIELD(const void *, self, self->SndTumble, &Player_SndTumble_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, self->ImgPlayer, 0, (int32_t)(uint32_t)(((int64_t)80 - 14)), true, false, 0, 0, 0));
	self->width = 12;
	self->height = 14;
	self->offset->x = 4;
	self->offset->y = 10;
	FlxSprite_addAnimation((FlxSprite *)self, "run1", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self, "run2", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15)), 28, true);
	FlxSprite_addAnimation((FlxSprite *)self, "run3", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15)), 40, true);
	FlxSprite_addAnimation((FlxSprite *)self, "run4", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15)), 60, true);
	FlxSprite_addAnimation((FlxSprite *)self, "jump", LIST(any_num(16), any_num(17), any_num(18), any_num(19)), 12, false);
	FlxSprite_addAnimation((FlxSprite *)self, "fall", LIST(any_num(20), any_num(21), any_num(22), any_num(23), any_num(24), any_num(25), any_num(26)), 14, true);
	FlxSprite_addAnimation((FlxSprite *)self, "stumble1", LIST(any_num(27), any_num(28), any_num(29), any_num(30), any_num(31), any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(37)), 14, true);
	FlxSprite_addAnimation((FlxSprite *)self, "stumble2", LIST(any_num(27), any_num(28), any_num(29), any_num(30), any_num(31), any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(37)), 21, true);
	FlxSprite_addAnimation((FlxSprite *)self, "stumble3", LIST(any_num(27), any_num(28), any_num(29), any_num(30), any_num(31), any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(37)), 28, true);
	FlxSprite_addAnimation((FlxSprite *)self, "stumble4", LIST(any_num(27), any_num(28), any_num(29), any_num(30), any_num(31), any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(37)), 35, true);
	self->drag->x = 640;
	self->acceleration->x = 1;
	self->acceleration->y = 1200;
	self->maxVelocity->x = 800;
	self->velocity->x = 100;
	self->maxVelocity->y = 300;
	self->_my = 0;
	self->_fc = 0;
	AS3_STORE_FIELD(FlxArray *, self, self->_feet, FlxArray_new());
	List_push(AS3_NN(As3List *, ((As3List *)self->_feet)), any_classref(self->SndFoot1));
	List_push(AS3_NN(As3List *, ((As3List *)self->_feet)), any_classref(self->SndFoot2));
	List_push(AS3_NN(As3List *, ((As3List *)self->_feet)), any_classref(self->SndFoot3));
	List_push(AS3_NN(As3List *, ((As3List *)self->_feet)), any_classref(self->SndFoot4));
	AS3_STORE_FIELD(FlxArray *, self, self->_feetC, FlxArray_new());
	List_push(AS3_NN(As3List *, ((As3List *)self->_feetC)), any_classref(self->SndFootC1));
	List_push(AS3_NN(As3List *, ((As3List *)self->_feetC)), any_classref(self->SndFootC2));
	List_push(AS3_NN(As3List *, ((As3List *)self->_feetC)), any_classref(self->SndFootC3));
	List_push(AS3_NN(As3List *, ((As3List *)self->_feetC)), any_classref(self->SndFootC4));
	self->_craneFeet = false;
	AS3_STORE_FIELD(const char *, self, self->epitaph, "falling to your death.");
}

void Player_stumble(Player *self)
{
	AS3_SELF(self);
	FlxG_play(self->SndTumble, 1);
	self->_stumble = true;
	if (self->velocity->x > 500) {
		FlxSprite_play((FlxSprite *)self, "stumble4", true);
	} else if (self->velocity->x > 300) {
		FlxSprite_play((FlxSprite *)self, "stumble3", true);
	} else if (self->velocity->x > 150) {
		FlxSprite_play((FlxSprite *)self, "stumble2", true);
	} else {
		FlxSprite_play((FlxSprite *)self, "stumble1", true);
	}
}

bool Player_hitWall(Player *self)
{
	Point *_t1;
	AS3_SELF(self);
	_t1 = self->acceleration, _t1->x = (self->velocity->x = 0);
	FlxG_play(self->SndWall, 1);
	AS3_STORE_FIELD(const char *, self, self->epitaph, "hitting a wall and tumbling to your death.");
	return SUPER(FlxSprite_hitWall((FlxSprite *)self));
	return false;
}

bool Player_hitFloor(Player *self)
{
	AS3_SELF(self);
	self->_onFloor = true;
	if (self->_my > 0.235) {
		Player_stumble((Player *)self);
	}
	if (!FlxG_kA && !FlxG_kB) {
		self->_jump = 0;
	}
	self->_my = 0;
	return SUPER(FlxSprite_hitFloor((FlxSprite *)self));
	return false;
}

void Player_update(Player *self)
{
	int32_t _loc1_ = 0;
	Any _t1;
	Any _t2;
	AS3_SELF(self);
	_loc1_ = 0;
	if (self->y > 340) {
		self->dead = true;
		return;
	}
	if (self->acceleration->x <= 0) {
		self->maxVelocity->y = 1000;
		SUPER(FlxSprite_update((FlxSprite *)self));
		return;
	}
	if (self->velocity->x < 0) {
		self->velocity->x = 0;
	}
	if (self->velocity->x < 100) {
		self->acceleration->x = 50;
	}
	if (self->velocity->x < 250) {
		self->acceleration->x = 30;
	} else if (self->velocity->x < 400) {
		self->acceleration->x = 20;
	} else if (self->velocity->x < 600) {
		self->acceleration->x = 10;
	} else {
		self->acceleration->x = 4;
	}
	self->jumpLimit = ((Number)self->velocity->x / ((self->maxVelocity->x * 2.5)));
	if (self->jumpLimit > 0.35) {
		self->jumpLimit = 0.35;
	}
	if ((self->_jump >= 0) && ((FlxG_kA || FlxG_kB))) {
		if (self->_jump == 0) {
			_loc1_ = AS3_INT((Math_random() * 4));
			switch (_loc1_) {
			case 0:
				FlxG_play(self->SndJump1, 1);
				break;
			case 1:
				FlxG_play(self->SndJump2, 1);
				break;
			case 2:
				FlxG_play(self->SndJump3, 1);
				;
			}
		}
		self->_jump += FlxG_elapsed;
		if (self->_jump > self->jumpLimit) {
			self->_jump = (-1);
		}
	} else {
		self->_jump = (-1);
	}
	if (self->_jump > 0) {
		self->_onFloor = false;
		self->_craneFeet = false;
		if (self->_jump < 0.08) {
			self->velocity->y = ((-self->maxVelocity->y) * 0.65);
		} else {
			self->velocity->y = (-self->maxVelocity->y);
		}
	}
	if (self->_onFloor) {
		self->_ft = (((1 - ((Number)self->velocity->x / self->maxVelocity->x))) * 0.35);
		if (self->_ft < 0.15) {
			self->_ft = 0.15;
		}
		self->_fc += FlxG_elapsed;
		if (self->_fc > self->_ft) {
			self->_fc = 0;
			if (self->_craneFeet) {
				FlxG_play(((_t1 = FlxArray_getRandom((As3List *)self->_feetC)), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL), 1);
				self->_craneFeet = false;
			} else {
				FlxG_play(((_t2 = FlxArray_getRandom((As3List *)self->_feet)), _t2.tag == ANY_T_CLASS ? any_to_classref(_t2) : NULL), 1);
			}
		}
		if (self->_stumble && self->finished) {
			self->_stumble = false;
		}
		if (!self->_stumble) {
			if (self->velocity->x < 150) {
				FlxSprite_play((FlxSprite *)self, "run1", false);
			} else if (self->velocity->x < 300) {
				FlxSprite_play((FlxSprite *)self, "run2", false);
			} else if (self->velocity->x < 600) {
				FlxSprite_play((FlxSprite *)self, "run3", false);
			} else {
				FlxSprite_play((FlxSprite *)self, "run4", false);
			}
		}
	} else if (self->velocity->y < (-140)) {
		FlxSprite_play((FlxSprite *)self, "jump", false);
	} else if (self->velocity->y > (-140)) {
		FlxSprite_play((FlxSprite *)self, "fall", false);
		self->_stumble = false;
	}
	if (self->_onFloor) {
		self->velocity->y = 300;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
	if (self->_onFloor) {
		self->velocity->y = 0;
	}
	self->_onFloor = false;
	if (self->velocity->y == self->maxVelocity->y) {
		self->_my += FlxG_elapsed;
	}
}

void Player_craneFeet(Player *self)
{
	AS3_SELF(self);
	self->_craneFeet = true;
}

void Player_static_init(void)
{
}
