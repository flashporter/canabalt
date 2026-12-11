/* Canabalt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Canabalt_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class Canabalt_class = {
	"Canabalt", &FlxGame_class, (void *(*)(void))Canabalt_new,
	.gvt = &Canabalt_gvt,
};

Canabalt *Canabalt_new(void)
{
	if (!Canabalt_inited)
		Canabalt_static_init();
	Canabalt *self = as3_alloc_obj(sizeof *self);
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
