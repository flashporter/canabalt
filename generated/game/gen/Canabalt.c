/* Canabalt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Canabalt_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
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
static const As3GcRef Canabalt_gcRefs[] = {
	{(uint16_t)offsetof(Canabalt, _listeners), 1},
	{(uint16_t)offsetof(Canabalt, _dispatchTarget), 1},
	{(uint16_t)offsetof(Canabalt, name), 0},
	{(uint16_t)offsetof(Canabalt, _mask), 0},
	{(uint16_t)offsetof(Canabalt, _maskOwner), 0},
	{(uint16_t)offsetof(Canabalt, _parent), 0},
	{(uint16_t)offsetof(Canabalt, loadedBy), 0},
	{(uint16_t)offsetof(Canabalt, blendMode), 0},
	{(uint16_t)offsetof(Canabalt, ownFilters), 0},
	{(uint16_t)offsetof(Canabalt, scrollRect), 0},
	{(uint16_t)offsetof(Canabalt, opaqueBackground), 1},
	{(uint16_t)offsetof(Canabalt, accessibilityProperties), 1},
	{(uint16_t)offsetof(Canabalt, scale9Grid), 0},
	{(uint16_t)offsetof(Canabalt, _clipBd), 0},
	{(uint16_t)offsetof(Canabalt, _filterBd), 0},
	{(uint16_t)offsetof(Canabalt, _filterSrcBd), 0},
	{(uint16_t)offsetof(Canabalt, _filterLocBd), 0},
	{(uint16_t)offsetof(Canabalt, _cacheBd), 0},
	{(uint16_t)offsetof(Canabalt, _ct), 0},
	{(uint16_t)offsetof(Canabalt, _hitBox), 0},
	{(uint16_t)offsetof(Canabalt, holder), 0},
	{(uint16_t)offsetof(Canabalt, focusRect), 1},
	{(uint16_t)offsetof(Canabalt, contextMenu), 1},
	{(uint16_t)offsetof(Canabalt, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Canabalt, _children), 0},
	{(uint16_t)offsetof(Canabalt, _outline), 0},
	{(uint16_t)offsetof(Canabalt, _still), 0},
	{(uint16_t)offsetof(Canabalt, hitArea), 0},
	{(uint16_t)offsetof(Canabalt, _soundTransform), 0},
	{(uint16_t)offsetof(Canabalt, _graphics), 0},
	{(uint16_t)offsetof(Canabalt, _dropTarget), 0},
	{(uint16_t)offsetof(Canabalt, _bmpFront), 0},
	{(uint16_t)offsetof(Canabalt, ImgKeyC), 0},
	{(uint16_t)offsetof(Canabalt, _panel), 0},
	{(uint16_t)offsetof(Canabalt, _FPS), 0},
	{(uint16_t)offsetof(Canabalt, ImgKeyMinus), 0},
	{(uint16_t)offsetof(Canabalt, SndBeep), 0},
	{(uint16_t)offsetof(Canabalt, _console), 0},
	{(uint16_t)offsetof(Canabalt, ImgKeyX), 0},
	{(uint16_t)offsetof(Canabalt, _logoFade), 0},
	{(uint16_t)offsetof(Canabalt, _help), 0},
	{(uint16_t)offsetof(Canabalt, _soundTrayBars), 0},
	{(uint16_t)offsetof(Canabalt, junk), 0},
	{(uint16_t)offsetof(Canabalt, ImgKeyMouse), 0},
	{(uint16_t)offsetof(Canabalt, _flashComplete), 1},
	{(uint16_t)offsetof(Canabalt, _focusPopup), 0},
	{(uint16_t)offsetof(Canabalt, _fade), 0},
	{(uint16_t)offsetof(Canabalt, _buffer), 0},
	{(uint16_t)offsetof(Canabalt, _poweredBy), 0},
	{(uint16_t)offsetof(Canabalt, _consoleText), 0},
	{(uint16_t)offsetof(Canabalt, _fSound), 0},
	{(uint16_t)offsetof(Canabalt, _soundTray), 0},
	{(uint16_t)offsetof(Canabalt, _frame), 0},
	{(uint16_t)offsetof(Canabalt, _cursor), 0},
	{(uint16_t)offsetof(Canabalt, ImgKeyPlus), 0},
	{(uint16_t)offsetof(Canabalt, ImgPoweredBy), 0},
	{(uint16_t)offsetof(Canabalt, SndFlixel), 0},
	{(uint16_t)offsetof(Canabalt, _curState), 0},
	{(uint16_t)offsetof(Canabalt, ImgKeysArrows), 0},
	{(uint16_t)offsetof(Canabalt, _focusField), 0},
	{(uint16_t)offsetof(Canabalt, _consoleFPS), 0},
	{(uint16_t)offsetof(Canabalt, _fadeComplete), 1},
	{(uint16_t)offsetof(Canabalt, _iState), 0},
	{(uint16_t)offsetof(Canabalt, _bmpBack), 0},
	{(uint16_t)offsetof(Canabalt, _consoleLines), 0},
	{(uint16_t)offsetof(Canabalt, _f), 0},
	{(uint16_t)offsetof(Canabalt, ImgKey0), 0},
	{(uint16_t)offsetof(Canabalt, ImgKey1), 0},
	{(uint16_t)offsetof(Canabalt, _flash), 0},
	{(uint16_t)offsetof(Canabalt, ImgFrame), 0},
};
const As3Class Canabalt_class = {
	"Canabalt", &FlxGame_class, (void *(*)(void))Canabalt_new,
	.gvt = &Canabalt_gvt,
	.gcRefs = Canabalt_gcRefs,
	.gcRefCount = 70,
};

Canabalt *Canabalt_new(void)
{
	if (!Canabalt_inited)
		Canabalt_static_init();
	Canabalt *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Canabalt_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_flashDelay = NAN;
	self->MAX_CONSOLE_LINES = 256;
	self->_flashHelper = NAN;
	self->_consoleYT = NAN;
	self->_quakeIntensity = NAN;
	self->_elapsed = NAN;
	self->_consoleY = NAN;
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	AS3_STORE_WB_ANY(self->_flashComplete, ANY_NULL);
	self->_quakeTimer = NAN;
	self->MAX_ELAPSED = 0.0333;
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_fadeComplete, ANY_NULL);
	self->_logoTimer = NAN;
	self->_quakeLength = NAN;
	self->_fadeHelper = NAN;
	self->_fadeDelay = NAN;
	self->_bgc = NAN;
	Canabalt_ctor(self);
	return self;
}

void Canabalt_ctor(Canabalt *self)
{
	AS3_STORE_FIELD(const void *, self, self->ImgFrame, &Canabalt_ImgFrame_class);
	SUPER(FlxGame_ctor((FlxGame *)self, 480, 160, &MenuState_class, 2, (Number)(4281677117u), true, (Number)(4294967295u), NULL, self->ImgFrame, 4, 4));
	FlxGame_help((FlxGame *)self, "Jump", "Jump", "Nope", "Nope");
	FlxGame_setupSupportPanel((FlxGame *)self, "adam@lastchancemedia.com", 0.99, "Canabalt", "http://adamatomic.com/canabalt", "Thanks for playing Canabalt!");
}

bool Canabalt_inited;
void Canabalt_static_init(void)
{
	if (Canabalt_inited)
		return;
	Canabalt_inited = true;
	FlxGame_static_init();
}
