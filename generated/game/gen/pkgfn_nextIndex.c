/* avm2/intrinsics/loops.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const As3Class pkgfn_nextIndex_class = {
	"pkgfn_nextIndex", NULL, (void *(*)(void))pkgfn_nextIndex_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "avm2.intrinsics.loops::pkgfn_nextIndex",
};

pkgfn_nextIndex *pkgfn_nextIndex_new(void)
{
	pkgfn_nextIndex *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_nextIndex_class;
	pkgfn_nextIndex_ctor(self);
	return self;
}

void pkgfn_nextIndex_ctor(pkgfn_nextIndex *self)
{
}

int32_t pkgfn_nextIndex_call(Any object, int32_t index_)
{
	As3List *names = NULL;
	As3List *values = NULL;
	Any name = ANY_UNDEF;
	const void *_t1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	if (any_is_null(object)) {
		return 0;
	}
	if (pkgvar__lists_value == NULL) {
		_t1 = &pkgvar__lists_class, AS3_STORE_WB(As3Dict *, pkgvar__lists_value, Dict_new());
	}
	if (index_ == 0) {
		names = List_new();
		values = List_new();
		for (_o2 = object, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (any_key_gone(_o2, _l2, _i2, _d2)) {
				continue;
			}
			name = List_get(_l2, _i2);
			List_push(AS3_NN(As3List *, names), name);
			List_push(AS3_NN(As3List *, values), dyn_index_in(NULL, object, name));
		}
		Dict_set(pkgvar__lists_value, object, any_obj(Dict_of(2, "names", any_obj(names), "values", any_obj(values))));
	}
	if (!any_is_null(Dict_get(pkgvar__lists_value, object)) && (index_ < any_to_num(dyn_get_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, Dict_get(pkgvar__lists_value, object), "names"), "length")))) {
		return (int32_t)(uint32_t)(((int64_t)index_ + 1));
	}
	dyn_delete(any_obj(pkgvar__lists_value), object);
	return 0;
	return 0;
}

void pkgfn_nextIndex_static_init(void)
{
}
