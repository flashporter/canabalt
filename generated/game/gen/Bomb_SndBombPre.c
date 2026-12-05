/* com/adamatomic/Canabalt/Bomb_SndBombPre.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Bomb_SndBombPre_gvt = {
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
const As3Class Bomb_SndBombPre_class = {
	"Bomb_SndBombPre", &SoundAsset_class, (void *(*)(void))Bomb_SndBombPre_new,
	.gvt = &Bomb_SndBombPre_gvt,
};

Bomb_SndBombPre *Bomb_SndBombPre_new(void)
{
	if (!Bomb_SndBombPre_inited)
		Bomb_SndBombPre_static_init();
	Bomb_SndBombPre *self = as3_alloc_obj(sizeof *self);
	self->klass = &Bomb_SndBombPre_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Bomb_SndBombPre_ctor(self);
	return self;
}

void Bomb_SndBombPre_ctor(Bomb_SndBombPre *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/27_com.adamatomic.Canabalt.Bomb_SndBombPre_com.adamatomic.Canabalt.Bomb_SndBombPre.mp3");
}

bool Bomb_SndBombPre_inited;
void Bomb_SndBombPre_static_init(void)
{
	if (Bomb_SndBombPre_inited)
		return;
	Bomb_SndBombPre_inited = true;
	SoundAsset_static_init();
}
