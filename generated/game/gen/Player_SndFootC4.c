/* com/adamatomic/Canabalt/Player_SndFootC4.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_SndFootC4_gvt = {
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
const As3Class Player_SndFootC4_class = {
	"Player_SndFootC4", &SoundAsset_class, (void *(*)(void))Player_SndFootC4_new,
	.gvt = &Player_SndFootC4_gvt,
};

Player_SndFootC4 *Player_SndFootC4_new(void)
{
	if (!Player_SndFootC4_inited)
		Player_SndFootC4_static_init();
	Player_SndFootC4 *self = as3_alloc_obj(sizeof *self);
	self->klass = &Player_SndFootC4_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_SndFootC4_ctor(self);
	return self;
}

void Player_SndFootC4_ctor(Player_SndFootC4 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/17_com.adamatomic.Canabalt.Player_SndFootC4_com.adamatomic.Canabalt.Player_SndFootC4.mp3");
}

bool Player_SndFootC4_inited;
void Player_SndFootC4_static_init(void)
{
	if (Player_SndFootC4_inited)
		return;
	Player_SndFootC4_inited = true;
	SoundAsset_static_init();
}
