/* com/adamatomic/Canabalt/MenuState_SndRun.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT MenuState_SndRun_gvt = {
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
static const As3GcRef MenuState_SndRun_gcRefs[] = {
	{(uint16_t)offsetof(MenuState_SndRun, _listeners), 1},
	{(uint16_t)offsetof(MenuState_SndRun, _dispatchTarget), 1},
	{(uint16_t)offsetof(MenuState_SndRun, _pcm), 0},
	{(uint16_t)offsetof(MenuState_SndRun, url), 0},
	{(uint16_t)offsetof(MenuState_SndRun, id3), 1},
};
const As3Class MenuState_SndRun_class = {
	"MenuState_SndRun", &SoundAsset_class, (void *(*)(void))MenuState_SndRun_new,
	.gvt = &MenuState_SndRun_gvt,
	.gcRefs = MenuState_SndRun_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::MenuState_SndRun",
};

MenuState_SndRun *MenuState_SndRun_new(void)
{
	if (!MenuState_SndRun_inited)
		MenuState_SndRun_static_init();
	MenuState_SndRun *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MenuState_SndRun_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	MenuState_SndRun_ctor(self);
	return self;
}

void MenuState_SndRun_ctor(MenuState_SndRun *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/6_com.adamatomic.Canabalt.MenuState_SndRun_com.adamatomic.Canabalt.MenuState_SndRun.mp3");
}

bool MenuState_SndRun_inited;
void MenuState_SndRun_static_init(void)
{
	if (MenuState_SndRun_inited)
		return;
	MenuState_SndRun_inited = true;
	SoundAsset_static_init();
}
