/* mx/utils/NameUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *NameUtil_VERSION = "3.0.0.0";
int32_t NameUtil_counter = 0;

const As3Class NameUtil_class = {
	"NameUtil", NULL, (void *(*)(void))NameUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::NameUtil",
};

NameUtil *NameUtil_new(void)
{
	NameUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NameUtil_class;
	NameUtil_ctor(self);
	return self;
}

void NameUtil_ctor(NameUtil *self)
{
	/* super() */ (void)0;
}

const char *NameUtil_displayObjectToString(DisplayObject *param1)
{
	const char *_loc2_ = NULL;
	const char *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	DisplayObject *_loc3_ = NULL;
	void *_t1;
	_loc2_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc3_ = param1;
	while (_loc3_ != NULL) {
		if (((DisplayObject_get_parent(_loc3_) != NULL) && (DisplayObject_get_stage(_loc3_) != NULL)) && ((void *)DisplayObject_get_parent(_loc3_) == (void *)DisplayObject_get_stage(_loc3_))) {
			break;
		}
		_loc4_ = AS3_NN(DisplayObject *, _loc3_)->name;
		if (as3_is_IRepeaterClient((void *)_loc3_)) {
			_loc5_ = V_IRepeaterClient_get_instanceIndices((_t1 = (void *)_loc3_, _t1 == NULL || as3_is_IRepeaterClient(_t1) ? (IRepeaterClient *)_t1 : (IRepeaterClient *)as3_cast_fail(any_obj(_t1), "IRepeaterClient")));
			if (_loc5_ != NULL) {
				_loc4_ = AS3_CAT(_loc4_, AS3_CAT("[", List_join(AS3_NN(As3List *, _loc5_), "]["), "]"));
			}
		}
		_loc2_ = ((_loc2_ == NULL) ? _loc4_ : AS3_CAT(_loc4_, ".", _loc2_));
		_loc3_ = (DisplayObject *)DisplayObject_get_parent(_loc3_);
	}
	return _loc2_;
	return NULL;
}

const char *NameUtil_createUniqueName(Any param1)
{
	const char *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	if (!(any_to_bool(param1))) {
		return NULL;
	}
	_loc2_ = any_qualifiedClassName(param1);
	_loc3_ = as3_str_indexOf(AS3_NN(const char *, _loc2_), "::", 0);
	if (_loc3_ != (-1)) {
		_loc2_ = as3_str_substr(AS3_NN(const char *, _loc2_), (Number)(((int64_t)_loc3_ + 2)), 0x7fffffff);
	}
	_loc4_ = AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, _loc2_), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, _loc2_))) - 1))));
	if ((_loc4_ >= 48) && (_loc4_ <= 57)) {
		_loc2_ = AS3_CAT(_loc2_, "_");
	}
	return AS3_CAT(as3_str_or_empty(_loc2_), as3_num_str(NameUtil_counter++));
	return NULL;
}

void NameUtil_static_init(void)
{
}
