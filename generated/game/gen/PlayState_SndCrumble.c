/* com/adamatomic/Canabalt/PlayState_SndCrumble.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PlayState_SndCrumble_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class PlayState_SndCrumble_class = {
	"PlayState_SndCrumble", &SoundAsset_class, (void *(*)(void))PlayState_SndCrumble_new,
	.gvt = &PlayState_SndCrumble_gvt,
};

PlayState_SndCrumble *PlayState_SndCrumble_new(void)
{
	if (!PlayState_SndCrumble_inited)
		PlayState_SndCrumble_static_init();
	PlayState_SndCrumble *self = as3_alloc_obj(sizeof *self);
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
