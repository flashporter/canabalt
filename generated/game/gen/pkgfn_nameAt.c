/* avm2/intrinsics/loops.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const As3Class pkgfn_nameAt_class = {
	"pkgfn_nameAt", NULL, (void *(*)(void))pkgfn_nameAt_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "avm2.intrinsics.loops::pkgfn_nameAt",
};

pkgfn_nameAt *pkgfn_nameAt_new(void)
{
	pkgfn_nameAt *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_nameAt_class;
	pkgfn_nameAt_ctor(self);
	return self;
}

void pkgfn_nameAt_ctor(pkgfn_nameAt *self)
{
}

Any pkgfn_nameAt_call(Any object, int32_t index_)
{
	return dyn_index_in(NULL, dyn_get_site(&_dx1, NULL, Dict_get(pkgvar__lists_value, object), "names"), any_num(((int64_t)index_ - 1)));
	return ANY_UNDEF;
}

void pkgfn_nameAt_static_init(void)
{
}
