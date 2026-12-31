/* com/adamatomic/Canabalt/MenuState_SndTitle.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT MenuState_SndTitle_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef MenuState_SndTitle_gcRefs[] = {
	{(uint16_t)offsetof(MenuState_SndTitle, _listeners), 1},
	{(uint16_t)offsetof(MenuState_SndTitle, _dispatchTarget), 1},
	{(uint16_t)offsetof(MenuState_SndTitle, _pcm), 0},
	{(uint16_t)offsetof(MenuState_SndTitle, url), 0},
	{(uint16_t)offsetof(MenuState_SndTitle, id3), 1},
};
const As3Class MenuState_SndTitle_class = {
	"MenuState_SndTitle", &SoundAsset_class, (void *(*)(void))MenuState_SndTitle_new,
	.gvt = &MenuState_SndTitle_gvt,
	.gcRefs = MenuState_SndTitle_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::MenuState_SndTitle",
};

MenuState_SndTitle *MenuState_SndTitle_new(void)
{
	if (!MenuState_SndTitle_inited)
		MenuState_SndTitle_static_init();
	MenuState_SndTitle *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MenuState_SndTitle_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	MenuState_SndTitle_ctor(self);
	return self;
}

void MenuState_SndTitle_ctor(MenuState_SndTitle *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/5_com.adamatomic.Canabalt.MenuState_SndTitle_com.adamatomic.Canabalt.MenuState_SndTitle.mp3");
}

bool MenuState_SndTitle_inited;
void MenuState_SndTitle_static_init(void)
{
	if (MenuState_SndTitle_inited)
		return;
	MenuState_SndTitle_inited = true;
	SoundAsset_static_init();
}
