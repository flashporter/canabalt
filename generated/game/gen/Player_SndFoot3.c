/* com/adamatomic/Canabalt/Player_SndFoot3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_SndFoot3_gvt = {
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
const As3Class Player_SndFoot3_class = {
	"Player_SndFoot3", &SoundAsset_class, (void *(*)(void))Player_SndFoot3_new,
	.gvt = &Player_SndFoot3_gvt,
};

Player_SndFoot3 *Player_SndFoot3_new(void)
{
	if (!Player_SndFoot3_inited)
		Player_SndFoot3_static_init();
	Player_SndFoot3 *self = as3_alloc_obj(sizeof *self);
	self->klass = &Player_SndFoot3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_SndFoot3_ctor(self);
	return self;
}

void Player_SndFoot3_ctor(Player_SndFoot3 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/13_com.adamatomic.Canabalt.Player_SndFoot3_com.adamatomic.Canabalt.Player_SndFoot3.mp3");
}

bool Player_SndFoot3_inited;
void Player_SndFoot3_static_init(void)
{
	if (Player_SndFoot3_inited)
		return;
	Player_SndFoot3_inited = true;
	SoundAsset_static_init();
}
