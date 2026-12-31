/* com/adamatomic/Canabalt/Window_SndWindow1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Window_SndWindow1_gvt = {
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
static const As3GcRef Window_SndWindow1_gcRefs[] = {
	{(uint16_t)offsetof(Window_SndWindow1, _listeners), 1},
	{(uint16_t)offsetof(Window_SndWindow1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Window_SndWindow1, _pcm), 0},
	{(uint16_t)offsetof(Window_SndWindow1, url), 0},
	{(uint16_t)offsetof(Window_SndWindow1, id3), 1},
};
const As3Class Window_SndWindow1_class = {
	"Window_SndWindow1", &SoundAsset_class, (void *(*)(void))Window_SndWindow1_new,
	.gvt = &Window_SndWindow1_gvt,
	.gcRefs = Window_SndWindow1_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Window_SndWindow1",
};

Window_SndWindow1 *Window_SndWindow1_new(void)
{
	if (!Window_SndWindow1_inited)
		Window_SndWindow1_static_init();
	Window_SndWindow1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Window_SndWindow1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Window_SndWindow1_ctor(self);
	return self;
}

void Window_SndWindow1_ctor(Window_SndWindow1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/25_com.adamatomic.Canabalt.Window_SndWindow1_com.adamatomic.Canabalt.Window_SndWindow1.mp3");
}

bool Window_SndWindow1_inited;
void Window_SndWindow1_static_init(void)
{
	if (Window_SndWindow1_inited)
		return;
	Window_SndWindow1_inited = true;
	SoundAsset_static_init();
}
