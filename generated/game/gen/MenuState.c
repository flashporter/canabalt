/* com/adamatomic/Canabalt/MenuState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT MenuState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxState_update = (void *)MenuState_update,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef MenuState_gcRefs[] = {
	{(uint16_t)offsetof(MenuState, _listeners), 1},
	{(uint16_t)offsetof(MenuState, _dispatchTarget), 1},
	{(uint16_t)offsetof(MenuState, name), 0},
	{(uint16_t)offsetof(MenuState, _mask), 0},
	{(uint16_t)offsetof(MenuState, _maskOwner), 0},
	{(uint16_t)offsetof(MenuState, _parent), 0},
	{(uint16_t)offsetof(MenuState, loadedBy), 0},
	{(uint16_t)offsetof(MenuState, blendMode), 0},
	{(uint16_t)offsetof(MenuState, ownFilters), 0},
	{(uint16_t)offsetof(MenuState, scrollRect), 0},
	{(uint16_t)offsetof(MenuState, opaqueBackground), 1},
	{(uint16_t)offsetof(MenuState, accessibilityProperties), 1},
	{(uint16_t)offsetof(MenuState, scale9Grid), 0},
	{(uint16_t)offsetof(MenuState, _clipBd), 0},
	{(uint16_t)offsetof(MenuState, _filterBd), 0},
	{(uint16_t)offsetof(MenuState, _filterSrcBd), 0},
	{(uint16_t)offsetof(MenuState, _filterLocBd), 0},
	{(uint16_t)offsetof(MenuState, _cacheBd), 0},
	{(uint16_t)offsetof(MenuState, _ct), 0},
	{(uint16_t)offsetof(MenuState, _hitBox), 0},
	{(uint16_t)offsetof(MenuState, holder), 0},
	{(uint16_t)offsetof(MenuState, focusRect), 1},
	{(uint16_t)offsetof(MenuState, contextMenu), 1},
	{(uint16_t)offsetof(MenuState, accessibilityImplementation), 0},
	{(uint16_t)offsetof(MenuState, _children), 0},
	{(uint16_t)offsetof(MenuState, _outline), 0},
	{(uint16_t)offsetof(MenuState, _still), 0},
	{(uint16_t)offsetof(MenuState, hitArea), 0},
	{(uint16_t)offsetof(MenuState, _soundTransform), 0},
	{(uint16_t)offsetof(MenuState, _graphics), 0},
	{(uint16_t)offsetof(MenuState, _dropTarget), 0},
	{(uint16_t)offsetof(MenuState, _layer), 0},
	{(uint16_t)offsetof(MenuState, _title), 0},
	{(uint16_t)offsetof(MenuState, SndRun), 0},
	{(uint16_t)offsetof(MenuState, ImgIPhone), 0},
	{(uint16_t)offsetof(MenuState, _title3), 0},
	{(uint16_t)offsetof(MenuState, SndTitle), 0},
	{(uint16_t)offsetof(MenuState, ImgIPhone2), 0},
	{(uint16_t)offsetof(MenuState, ImgTitle), 0},
	{(uint16_t)offsetof(MenuState, ImgCursor), 0},
	{(uint16_t)offsetof(MenuState, _title2), 0},
	{(uint16_t)offsetof(MenuState, ImgTitle2), 0},
	{(uint16_t)offsetof(MenuState, ImgTitle3), 0},
};
const As3Class MenuState_class = {
	"MenuState", &FlxState_class, (void *(*)(void))MenuState_new,
	.gvt = &MenuState_gvt,
	.gcRefs = MenuState_gcRefs,
	.gcRefCount = 43,
	.qualified = "com.adamatomic.Canabalt::MenuState",
};

MenuState *MenuState_new(void)
{
	if (!MenuState_inited)
		MenuState_static_init();
	MenuState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MenuState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MenuState_ctor(self);
	return self;
}

void MenuState_ctor(MenuState *self)
{
	int32_t _t1;
	FlxSprite *_t2;
	Any _t3;
	AS3_STORE_FIELD(const void *, self, self->SndRun, &MenuState_SndRun_class);
	AS3_STORE_FIELD(const void *, self, self->ImgIPhone, &MenuState_ImgIPhone_class);
	AS3_STORE_FIELD(const void *, self, self->SndTitle, &MenuState_SndTitle_class);
	AS3_STORE_FIELD(const void *, self, self->ImgIPhone2, &MenuState_ImgIPhone2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgTitle, &MenuState_ImgTitle_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCursor, &MenuState_ImgCursor_class);
	AS3_STORE_FIELD(const void *, self, self->ImgTitle2, &MenuState_ImgTitle2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgTitle3, &MenuState_ImgTitle3_class);
	SUPER(FlxState_ctor((FlxState *)self));
	AS3_STORE_FIELD(FlxSprite *, self, self->_title, FlxSprite_new(self->ImgTitle, 0, AS3_INT((-(Number)FlxG_height)), false, false, 0, 0, 0));
	(AS3_NN(FlxSprite *, self->_title)->velocity)->y = 135;
	(AS3_NN(FlxSprite *, self->_title)->drag)->y = 60;
	FlxState_add((FlxState *)self, (FlxCore *)self->_title);
	AS3_STORE_FIELD(FlxSprite *, self, self->_title2, FlxSprite_new(self->ImgTitle2, AS3_INT(((Number)(((int64_t)FlxG_width - 341)) / 2)), 9, false, false, 0, 0, 0));
	FlxSprite_set_alpha(self->_title2, 0);
	FlxState_add((FlxState *)self, (FlxCore *)self->_title2);
	AS3_STORE_FIELD(FlxSprite *, self, self->_title3, FlxSprite_new(self->ImgTitle3, (int32_t)(uint32_t)(((int64_t)FlxG_width - 204)), (int32_t)(uint32_t)(((int64_t)FlxG_height - 12)), false, false, 0, 0, 0));
	FlxSprite_set_alpha(self->_title3, 0);
	FlxState_add((FlxState *)self, (FlxCore *)self->_title3);
	FlxState_add((FlxState *)self, (FlxCore *)(_t1 = (int32_t)(uint32_t)(((int64_t)FlxG_height - 20)), _t2 = FlxSprite_new(self->ImgIPhone, 0, 0, false, false, 0, 0, 0), _t3 = any_fn(self, (void *)MenuState_onIPhone), FlxButton_new(4, _t1, _t2, _t3, FlxSprite_new(self->ImgIPhone2, 0, 0, false, false, 0, 0, 0), NULL, NULL)));
	FlxG_setMusic(self->SndTitle, 1, true);
	FlxG_setCursor(self->ImgCursor);
}

void MenuState_onIPhone(MenuState *self)
{
	AS3_SELF(self);
	FlxG_openURL("http://www.canabalt.com/");
}

void MenuState_update(MenuState *self)
{
	AS3_SELF(self);
	SUPER(FlxState_update((FlxState *)self));
	if (((AS3_NN(FlxSprite *, self->_title)->velocity)->y == 0) && (FlxSprite_get_alpha(self->_title2) < 1)) {
		FlxSprite_set_alpha(self->_title2, (FlxSprite_get_alpha(self->_title2) + FlxG_elapsed));
	}
	if ((FlxSprite_get_alpha(self->_title2) >= 1) && (FlxSprite_get_alpha(self->_title3) < 1)) {
		FlxSprite_set_alpha(self->_title3, (FlxSprite_get_alpha(self->_title3) + ((Number)FlxG_elapsed / 2)));
	}
	if (FlxG_kA || FlxG_kB) {
		FlxG_switchState(&PlayState_class);
		FlxG_setMusic(self->SndRun, 1, true);
	}
}

bool MenuState_inited;
void MenuState_static_init(void)
{
	if (MenuState_inited)
		return;
	MenuState_inited = true;
	FlxState_static_init();
}
