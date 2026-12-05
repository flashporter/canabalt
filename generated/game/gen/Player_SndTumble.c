/* com/adamatomic/Canabalt/Player_SndTumble.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_SndTumble_gvt = {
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
const As3Class Player_SndTumble_class = {
	"Player_SndTumble", &SoundAsset_class, (void *(*)(void))Player_SndTumble_new,
	.gvt = &Player_SndTumble_gvt,
};

Player_SndTumble *Player_SndTumble_new(void)
{
	if (!Player_SndTumble_inited)
		Player_SndTumble_static_init();
	Player_SndTumble *self = as3_alloc_obj(sizeof *self);
	self->klass = &Player_SndTumble_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_SndTumble_ctor(self);
	return self;
}

void Player_SndTumble_ctor(Player_SndTumble *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/10_com.adamatomic.Canabalt.Player_SndTumble_com.adamatomic.Canabalt.Player_SndTumble.mp3");
}

bool Player_SndTumble_inited;
void Player_SndTumble_static_init(void)
{
	if (Player_SndTumble_inited)
		return;
	Player_SndTumble_inited = true;
	SoundAsset_static_init();
}
