/* com/adamatomic/Canabalt/Walker.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

uint32_t Walker__s;

static const GameVT Walker_gvt = {
	.FlxCore_render = (void *)FlxSprite_render,
	.FlxCore_update = (void *)Walker_update,
	.FlxCore_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxCore_kill = (void *)FlxCore_kill,
	.FlxCore_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxCore_hitFloor = (void *)FlxSprite_hitFloor,
	.FlxCore_hitCeiling = (void *)FlxSprite_hitCeiling,
	.FlxCore_hitWall = (void *)FlxSprite_hitWall,
};
static const As3GcRef Walker_gcRefs[] = {
	{(uint16_t)offsetof(Walker, scrollFactor), 0},
	{(uint16_t)offsetof(Walker, acceleration), 0},
	{(uint16_t)offsetof(Walker, _animations), 0},
	{(uint16_t)offsetof(Walker, offset), 0},
	{(uint16_t)offsetof(Walker, _callback), 1},
	{(uint16_t)offsetof(Walker, _curAnim), 0},
	{(uint16_t)offsetof(Walker, drag), 0},
	{(uint16_t)offsetof(Walker, _pZero), 0},
	{(uint16_t)offsetof(Walker, pixels), 0},
	{(uint16_t)offsetof(Walker, scale), 0},
	{(uint16_t)offsetof(Walker, _pixels), 0},
	{(uint16_t)offsetof(Walker, velocity), 0},
	{(uint16_t)offsetof(Walker, maxVelocity), 0},
	{(uint16_t)offsetof(Walker, _p), 0},
	{(uint16_t)offsetof(Walker, _r), 0},
	{(uint16_t)offsetof(Walker, _smoke), 0},
	{(uint16_t)offsetof(Walker, Walker___p), 0},
	{(uint16_t)offsetof(Walker, ImgWalker), 0},
};
const As3Class Walker_class = {
	"Walker", &FlxSprite_class, NULL,
	.gvt = &Walker_gvt,
	.gcRefs = Walker_gcRefs,
	.gcRefCount = 18,
};

Walker *Walker_new(FlxArray *param1)
{
	Walker *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Walker_class;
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
	self->_idleTimer = NAN;
	self->_walkTimer = NAN;
	Walker_ctor(self, param1);
	return self;
}

void Walker_ctor(Walker *self, FlxArray *param1)
{
	const void *_t1;
	int32_t _t2;
	int32_t _t3;
	AS3_STORE_FIELD(const void *, self, self->ImgWalker, &Walker_ImgWalker_class);
	_t1 = self->ImgWalker, _t2 = (-500), _t3 = AS3_INT((16 + (Math_random() * 4))), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, _t2, _t3, true, true, 96, 0, 0));
	AS3_STORE_FIELD(FlxArray *, self, self->_smoke, param1);
	self->scrollFactor->x = 0.1;
	self->scrollFactor->y = 0.05;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "walk", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 8, true);
	FlxSprite_addAnimation((FlxSprite *)self, "fire", LIST(any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11)), 8, false);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	AS3_STORE_FIELD(Point *, self, self->Walker___p, Point_alloc(0, 0));
}

void Walker_update(Walker *self)
{
	int64_t _t1;
	AS3_SELF(self);
	if (self->_walkTimer > 0) {
		self->_walkTimer -= FlxG_elapsed;
		if (self->_walkTimer <= 0) {
			FlxSprite_play((FlxSprite *)self, "fire", false);
			self->_firing = true;
			self->velocity->x = 0;
			if (++Walker__s >= AS3_NN(As3List *, ((As3List *)self->_smoke))->length) {
				Walker__s = 0;
			}
			dyn_set_site(&_dx1, &Walker_class, List_get(((As3List *)self->_smoke), (int32_t)(Walker__s)), "x", any_num((self->x + (((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) ? (Number)(((int64_t)self->width - 22)) : 10)))));
			dyn_set_site(&_dx2, &Walker_class, List_get(((As3List *)self->_smoke), (int32_t)(Walker__s)), "y", any_num((self->y + self->height)));
			dyn_callv_site(&_dx3, &Walker_class, List_get(((As3List *)self->_smoke), (int32_t)(Walker__s)), "reset", 0, NULL);
		}
	} else if (self->_firing) {
		if (self->finished) {
			self->_firing = false;
			self->_idleTimer = (1 + (Math_random() * 2));
			FlxSprite_play((FlxSprite *)self, "idle", false);
		}
	} else if (self->_idleTimer > 0) {
		self->_idleTimer -= FlxG_elapsed;
		if (self->_idleTimer <= 0) {
			if (Math_random() < 0.5) {
				self->_walkTimer = (2 + (Math_random() * 4));
				FlxSprite_play((FlxSprite *)self, "walk", false);
				self->velocity->x = ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) ? 40 : (-40));
			} else {
				FlxSprite_play((FlxSprite *)self, "fire", false);
				self->_firing = true;
				if (++Walker__s >= AS3_NN(As3List *, ((As3List *)self->_smoke))->length) {
					Walker__s = 0;
				}
				dyn_set_site(&_dx4, &Walker_class, List_get(((As3List *)self->_smoke), (int32_t)(Walker__s)), "x", any_num((self->x + (((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) ? (Number)(((int64_t)self->width - 22)) : 10)))));
				dyn_set_site(&_dx5, &Walker_class, List_get(((As3List *)self->_smoke), (int32_t)(Walker__s)), "y", any_num((self->y + self->height)));
				dyn_callv_site(&_dx6, &Walker_class, List_get(((As3List *)self->_smoke), (int32_t)(Walker__s)), "reset", 0, NULL);
			}
		}
	}
	V_FlxCore_getScreenXY(self, self->Walker___p);
	if ((self->Walker___p->x + self->width) < 0) {
		self->_walkTimer = (Math_random() * 2);
		FlxSprite_set_facing((FlxSprite *)self, ((Math_random() > 0.5) ? FlxSprite_LEFT : FlxSprite_RIGHT));
		self->x += (_t1 = ((int64_t)FlxG_width + self->width), (_t1 + (Math_random() * FlxG_width)));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void Walker_static_init(void)
{
}
