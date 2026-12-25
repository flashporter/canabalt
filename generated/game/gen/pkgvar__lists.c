/* avm2/intrinsics/loops.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

As3Dict *pkgvar__lists_value;

const As3Class pkgvar__lists_class = {
	"pkgvar__lists", NULL, (void *(*)(void))pkgvar__lists_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "avm2.intrinsics.loops::pkgvar__lists",
};

pkgvar__lists *pkgvar__lists_new(void)
{
	pkgvar__lists *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgvar__lists_class;
	pkgvar__lists_ctor(self);
	return self;
}

void pkgvar__lists_ctor(pkgvar__lists *self)
{
}

void pkgvar__lists_static_init(void)
{
}
