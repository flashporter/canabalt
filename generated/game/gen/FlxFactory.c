/* com/adamatomic/flixel/data/FlxFactory.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT FlxFactory_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef FlxFactory_gcRefs[] = {
	{(uint16_t)offsetof(FlxFactory, _dyn), 0},
	{(uint16_t)offsetof(FlxFactory, _listeners), 1},
	{(uint16_t)offsetof(FlxFactory, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxFactory, name), 0},
	{(uint16_t)offsetof(FlxFactory, _mask), 0},
	{(uint16_t)offsetof(FlxFactory, _maskOwner), 0},
	{(uint16_t)offsetof(FlxFactory, _parent), 0},
	{(uint16_t)offsetof(FlxFactory, loadedBy), 0},
	{(uint16_t)offsetof(FlxFactory, blendMode), 0},
	{(uint16_t)offsetof(FlxFactory, filters), 0},
	{(uint16_t)offsetof(FlxFactory, scrollRect), 0},
	{(uint16_t)offsetof(FlxFactory, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxFactory, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxFactory, scale9Grid), 0},
	{(uint16_t)offsetof(FlxFactory, _clipBd), 0},
	{(uint16_t)offsetof(FlxFactory, _filterBd), 0},
	{(uint16_t)offsetof(FlxFactory, _cacheBd), 0},
	{(uint16_t)offsetof(FlxFactory, _ct), 0},
	{(uint16_t)offsetof(FlxFactory, focusRect), 1},
	{(uint16_t)offsetof(FlxFactory, contextMenu), 1},
	{(uint16_t)offsetof(FlxFactory, _children), 0},
	{(uint16_t)offsetof(FlxFactory, hitArea), 0},
	{(uint16_t)offsetof(FlxFactory, soundTransform), 1},
	{(uint16_t)offsetof(FlxFactory, _graphics), 0},
	{(uint16_t)offsetof(FlxFactory, _swfShow), 1},
	{(uint16_t)offsetof(FlxFactory, _swfDraw), 1},
	{(uint16_t)offsetof(FlxFactory, _labelNames), 0},
	{(uint16_t)offsetof(FlxFactory, _labelFrames), 0},
	{(uint16_t)offsetof(FlxFactory, _scripts), 1},
	{(uint16_t)offsetof(FlxFactory, currentScene), 1},
	{(uint16_t)offsetof(FlxFactory, scenes), 0},
	{(uint16_t)offsetof(FlxFactory, className), 0},
	{(uint16_t)offsetof(FlxFactory, bits), 0},
	{(uint16_t)offsetof(FlxFactory, ImgBit), 0},
	{(uint16_t)offsetof(FlxFactory, bmpBar), 0},
	{(uint16_t)offsetof(FlxFactory, Buffer), 0},
	{(uint16_t)offsetof(FlxFactory, ImgBar), 0},
	{(uint16_t)offsetof(FlxFactory, myURL), 0},
};
const As3Class FlxFactory_class = {
	"FlxFactory", &MovieClip_class, (void *(*)(void))FlxFactory_new,
	.gvt = &FlxFactory_gvt,
	.gcRefs = FlxFactory_gcRefs,
	.gcRefCount = 38,
};

FlxFactory *FlxFactory_new(void)
{
	if (!FlxFactory_inited)
		FlxFactory_static_init();
	FlxFactory *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxFactory_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	FlxFactory_ctor(self);
	return self;
}

void FlxFactory_ctor(FlxFactory *self)
{
	Bitmap *_loc1_ = NULL;
	TextFormat *_loc3_ = NULL;
	TextField *_loc4_ = NULL;
	uint32_t _loc2_ = 0;
	AS3_STORE_FIELD(const void *, self, self->ImgBit, &FlxFactory_ImgBit_class);
	AS3_STORE_FIELD(const void *, self, self->ImgBar, &FlxFactory_ImgBar_class);
	_loc1_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_stop((MovieClip *)self);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_NO_SCALE);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->align, StageAlign_TOP_LEFT);
	if ((((self->myURL != NULL) && (as3_strlen(AS3_NN(const char *, self->myURL)) > 0)) && (as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), self->myURL, 0) < 0)) && (as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), "localhost", 0) < 0)) {
		_loc1_ = Bitmap_new(BitmapData_new(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight, true, 4294967295u), "auto", false);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc1_);
		_loc3_ = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc3_)->color, any_num(0));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc3_)->size, any_num(16));
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc3_), AS3_NN(TextFormat *, _loc3_)->align, "center");
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc3_)->bold, any_bool(true));
		_loc4_ = TextField_new();
		V_DisplayObject_set_width(_loc4_, (V_DisplayObject_get_width(_loc1_) - 16));
		V_DisplayObject_set_height(_loc4_, (V_DisplayObject_get_height(_loc1_) - 16));
		AS3_NN(TextField *, _loc4_)->y = 8;
		TextField_set_multiline(_loc4_, true);
		TextField_set_wordWrap(_loc4_, true);
		TextField_set_defaultTextFormat(_loc4_, _loc3_);
		TextField_set_text(_loc4_, AS3_CAT("Hi there!  It looks like somebody copied this game without my permission.  It is meant to be played ad-free!  If you would like to play it at my site with NO annoying ads, just click anywhere, or copy-paste this URL into your browser.\n\n", self->myURL, "\n\nThanks, and have fun!"));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc4_);
		V_EventDispatcher_addEventListener(_loc4_, MouseEvent_CLICK, any_fn(self, (void *)FlxFactory_goToMyURL), false, 0, false);
		V_EventDispatcher_addEventListener(_loc1_, MouseEvent_CLICK, any_fn(self, (void *)FlxFactory_goToMyURL), false, 0, false);
		return;
	}
	AS3_STORE_FIELD(Sprite *, self, self->Buffer, Sprite_new());
	AS3_NN(Sprite *, self->Buffer)->scaleX = 2;
	AS3_NN(Sprite *, self->Buffer)->scaleY = 2;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->Buffer);
	AS3_STORE_FIELD(Bitmap *, self, self->bmpBar, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgBar, 0, NULL), &Bitmap_class));
	AS3_NN(Bitmap *, self->bmpBar)->x = ((Number)((((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth) / (AS3_NN(Sprite *, self->Buffer)->scaleX)) - V_DisplayObject_get_width(self->bmpBar))) / 2);
	AS3_NN(Bitmap *, self->bmpBar)->y = ((Number)((((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight) / (AS3_NN(Sprite *, self->Buffer)->scaleY)) - V_DisplayObject_get_height(self->bmpBar))) / 2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->Buffer, (DisplayObject *)self->bmpBar);
	AS3_STORE_FIELD(As3List *, self, self->bits, List_new());
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)9) {
		_loc1_ = AS3_ANY_TO(Bitmap *, as3_newv(self->ImgBit, 0, NULL), &Bitmap_class);
		AS3_NN(Bitmap *, _loc1_)->visible = false;
		AS3_NN(Bitmap *, _loc1_)->x = ((AS3_NN(Bitmap *, self->bmpBar)->x + 2) + ((Number)_loc2_ * 3));
		AS3_NN(Bitmap *, _loc1_)->y = (AS3_NN(Bitmap *, self->bmpBar)->y + 2);
		List_push(AS3_NN(As3List *, self->bits), any_obj(_loc1_));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->Buffer, (DisplayObject *)_loc1_);
		_loc2_++;
	}
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxFactory_onEnterFrame), false, 0, false);
}

void FlxFactory_goToMyURL(FlxFactory *self, MouseEvent *param1)
{
	AS3_SELF(self);
	pkgfn_navigateToURL_call(URLRequest_new(AS3_CAT("http://", self->myURL)), NULL);
}

void FlxFactory_onEnterFrame(FlxFactory *self, Event *param1)
{
	Number _loc2_ = NAN;
	const void *_loc3_ = NULL;
	Any _loc4_ = ANY_NULL;
	uint32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = any_obj(NULL);
	_loc5_ = 0;
	Graphics_clear((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	if (MovieClip_get_framesLoaded((MovieClip *)self) == MovieClip_get_totalFrames((MovieClip *)self)) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxFactory_onEnterFrame), false);
		MovieClip_nextFrame((MovieClip *)self);
		_loc3_ = (const void *)as3_getDefinitionByName(self->className);
		if (_loc3_ != NULL) {
			_loc4_ = as3_newv(_loc3_, 0, NULL);
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, AS3_AS(any_to_inst(_loc4_), DisplayObject));
		}
		_loc2_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->bits))) - 1));
		while (_loc2_ >= 0) {
			List_pop(AS3_NN(As3List *, self->bits));
			_loc2_--;
		}
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->Buffer);
	} else {
		_loc5_ = AS3_UINT((((Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesLoaded) / (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesTotal)) * 10));
		_loc2_ = 0;
		while ((_loc2_ < _loc5_) && (_loc2_ < List_length(AS3_NN(As3List *, self->bits)))) {
			dyn_set_site(&_dx1, &FlxFactory_class, List_getN(self->bits, _loc2_), "visible", any_bool(true));
			_loc2_++;
		}
	}
}

bool FlxFactory_inited;
void FlxFactory_static_init(void)
{
	if (FlxFactory_inited)
		return;
	FlxFactory_inited = true;
	MovieClip_static_init();
}
