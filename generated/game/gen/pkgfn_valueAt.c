/* avm2/intrinsics/loops.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const As3Class pkgfn_valueAt_class = {
	"pkgfn_valueAt", NULL, (void *(*)(void))pkgfn_valueAt_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "avm2.intrinsics.loops::pkgfn_valueAt",
};

pkgfn_valueAt *pkgfn_valueAt_new(void)
{
	pkgfn_valueAt *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_valueAt_class;
	pkgfn_valueAt_ctor(self);
	return self;
}

void pkgfn_valueAt_ctor(pkgfn_valueAt *self)
{
}

Any pkgfn_valueAt_call(Any object, int32_t index_)
{
	return dyn_index_in(NULL, dyn_get_site(&_dx1, NULL, Dict_get(pkgvar__lists_value, object), "values"), any_num(((int64_t)index_ - 1)));
	return ANY_UNDEF;
}

void pkgfn_valueAt_static_init(void)
{
}
