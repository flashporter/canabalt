/* com/adamatomic/Canabalt/PlayState_SndCrumble.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PlayState_SndCrumble_gvt = {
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
static const As3GcRef PlayState_SndCrumble_gcRefs[] = {
	{(uint16_t)offsetof(PlayState_SndCrumble, _listeners), 1},
	{(uint16_t)offsetof(PlayState_SndCrumble, _dispatchTarget), 1},
	{(uint16_t)offsetof(PlayState_SndCrumble, _pcm), 0},
	{(uint16_t)offsetof(PlayState_SndCrumble, url), 0},
	{(uint16_t)offsetof(PlayState_SndCrumble, id3), 1},
};
const As3Class PlayState_SndCrumble_class = {
	"PlayState_SndCrumble", &SoundAsset_class, (void *(*)(void))PlayState_SndCrumble_new,
	.gvt = &PlayState_SndCrumble_gvt,
	.gcRefs = PlayState_SndCrumble_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::PlayState_SndCrumble",
};

PlayState_SndCrumble *PlayState_SndCrumble_new(void)
{
	if (!PlayState_SndCrumble_inited)
		PlayState_SndCrumble_static_init();
	PlayState_SndCrumble *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_SndCrumble_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	PlayState_SndCrumble_ctor(self);
	return self;
}

void PlayState_SndCrumble_ctor(PlayState_SndCrumble *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/7_com.adamatomic.Canabalt.PlayState_SndCrumble_com.adamatomic.Canabalt.PlayState_SndCrumble.mp3");
}

bool PlayState_SndCrumble_inited;
void PlayState_SndCrumble_static_init(void)
{
	if (PlayState_SndCrumble_inited)
		return;
	PlayState_SndCrumble_inited = true;
	SoundAsset_static_init();
}
