/* com/adamatomic/Canabalt/Window_SndWindow2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Window_SndWindow2_gvt = {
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
static const As3GcRef Window_SndWindow2_gcRefs[] = {
	{(uint16_t)offsetof(Window_SndWindow2, _listeners), 1},
	{(uint16_t)offsetof(Window_SndWindow2, _dispatchTarget), 1},
	{(uint16_t)offsetof(Window_SndWindow2, _pcm), 0},
	{(uint16_t)offsetof(Window_SndWindow2, url), 0},
	{(uint16_t)offsetof(Window_SndWindow2, id3), 1},
};
const As3Class Window_SndWindow2_class = {
	"Window_SndWindow2", &SoundAsset_class, (void *(*)(void))Window_SndWindow2_new,
	.gvt = &Window_SndWindow2_gvt,
	.gcRefs = Window_SndWindow2_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Window_SndWindow2",
};

Window_SndWindow2 *Window_SndWindow2_new(void)
{
	if (!Window_SndWindow2_inited)
		Window_SndWindow2_static_init();
	Window_SndWindow2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Window_SndWindow2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Window_SndWindow2_ctor(self);
	return self;
}

void Window_SndWindow2_ctor(Window_SndWindow2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/24_com.adamatomic.Canabalt.Window_SndWindow2_com.adamatomic.Canabalt.Window_SndWindow2.mp3");
}

bool Window_SndWindow2_inited;
void Window_SndWindow2_static_init(void)
{
	if (Window_SndWindow2_inited)
		return;
	Window_SndWindow2_inited = true;
	SoundAsset_static_init();
}
