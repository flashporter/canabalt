/* com/adamatomic/Canabalt/Jet_SndFlyby.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Jet_SndFlyby_gvt = {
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
const As3Class Jet_SndFlyby_class = {
	"Jet_SndFlyby", &SoundAsset_class, (void *(*)(void))Jet_SndFlyby_new,
	.gvt = &Jet_SndFlyby_gvt,
};

Jet_SndFlyby *Jet_SndFlyby_new(void)
{
	if (!Jet_SndFlyby_inited)
		Jet_SndFlyby_static_init();
	Jet_SndFlyby *self = as3_alloc_obj(sizeof *self);
	self->klass = &Jet_SndFlyby_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Jet_SndFlyby_ctor(self);
	return self;
}

void Jet_SndFlyby_ctor(Jet_SndFlyby *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/8_com.adamatomic.Canabalt.Jet_SndFlyby_com.adamatomic.Canabalt.Jet_SndFlyby.mp3");
}

bool Jet_SndFlyby_inited;
void Jet_SndFlyby_static_init(void)
{
	if (Jet_SndFlyby_inited)
		return;
	Jet_SndFlyby_inited = true;
	SoundAsset_static_init();
}
