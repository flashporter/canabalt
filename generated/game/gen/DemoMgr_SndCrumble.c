/* com/adamatomic/Canabalt/DemoMgr_SndCrumble.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT DemoMgr_SndCrumble_gvt = {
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
static const As3GcRef DemoMgr_SndCrumble_gcRefs[] = {
	{(uint16_t)offsetof(DemoMgr_SndCrumble, _listeners), 1},
	{(uint16_t)offsetof(DemoMgr_SndCrumble, _dispatchTarget), 1},
	{(uint16_t)offsetof(DemoMgr_SndCrumble, _pcm), 0},
	{(uint16_t)offsetof(DemoMgr_SndCrumble, url), 0},
	{(uint16_t)offsetof(DemoMgr_SndCrumble, id3), 1},
};
const As3Class DemoMgr_SndCrumble_class = {
	"DemoMgr_SndCrumble", &SoundAsset_class, (void *(*)(void))DemoMgr_SndCrumble_new,
	.gvt = &DemoMgr_SndCrumble_gvt,
	.gcRefs = DemoMgr_SndCrumble_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::DemoMgr_SndCrumble",
};

DemoMgr_SndCrumble *DemoMgr_SndCrumble_new(void)
{
	if (!DemoMgr_SndCrumble_inited)
		DemoMgr_SndCrumble_static_init();
	DemoMgr_SndCrumble *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DemoMgr_SndCrumble_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	DemoMgr_SndCrumble_ctor(self);
	return self;
}

void DemoMgr_SndCrumble_ctor(DemoMgr_SndCrumble *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/30_com.adamatomic.Canabalt.DemoMgr_SndCrumble_com.adamatomic.Canabalt.DemoMgr_SndCrumble.mp3");
}

bool DemoMgr_SndCrumble_inited;
void DemoMgr_SndCrumble_static_init(void)
{
	if (DemoMgr_SndCrumble_inited)
		return;
	DemoMgr_SndCrumble_inited = true;
	SoundAsset_static_init();
}
