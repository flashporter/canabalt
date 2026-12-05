/* com/adamatomic/Canabalt/Bomb_SndBombLaunch.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Bomb_SndBombLaunch_gvt = {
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
const As3Class Bomb_SndBombLaunch_class = {
	"Bomb_SndBombLaunch", &SoundAsset_class, (void *(*)(void))Bomb_SndBombLaunch_new,
	.gvt = &Bomb_SndBombLaunch_gvt,
};

Bomb_SndBombLaunch *Bomb_SndBombLaunch_new(void)
{
	if (!Bomb_SndBombLaunch_inited)
		Bomb_SndBombLaunch_static_init();
	Bomb_SndBombLaunch *self = as3_alloc_obj(sizeof *self);
	self->klass = &Bomb_SndBombLaunch_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Bomb_SndBombLaunch_ctor(self);
	return self;
}

void Bomb_SndBombLaunch_ctor(Bomb_SndBombLaunch *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/26_com.adamatomic.Canabalt.Bomb_SndBombLaunch_com.adamatomic.Canabalt.Bomb_SndBombLaunch.mp3");
}

bool Bomb_SndBombLaunch_inited;
void Bomb_SndBombLaunch_static_init(void)
{
	if (Bomb_SndBombLaunch_inited)
		return;
	Bomb_SndBombLaunch_inited = true;
	SoundAsset_static_init();
}
