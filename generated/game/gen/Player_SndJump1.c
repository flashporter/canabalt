/* com/adamatomic/Canabalt/Player_SndJump1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_SndJump1_gvt = {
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
static const As3GcRef Player_SndJump1_gcRefs[] = {
	{(uint16_t)offsetof(Player_SndJump1, _listeners), 1},
	{(uint16_t)offsetof(Player_SndJump1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Player_SndJump1, _pcm), 0},
	{(uint16_t)offsetof(Player_SndJump1, url), 0},
	{(uint16_t)offsetof(Player_SndJump1, id3), 1},
};
const As3Class Player_SndJump1_class = {
	"Player_SndJump1", &SoundAsset_class, (void *(*)(void))Player_SndJump1_new,
	.gvt = &Player_SndJump1_gvt,
	.gcRefs = Player_SndJump1_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Player_SndJump1",
};

Player_SndJump1 *Player_SndJump1_new(void)
{
	if (!Player_SndJump1_inited)
		Player_SndJump1_static_init();
	Player_SndJump1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_SndJump1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_SndJump1_ctor(self);
	return self;
}

void Player_SndJump1_ctor(Player_SndJump1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/19_com.adamatomic.Canabalt.Player_SndJump1_com.adamatomic.Canabalt.Player_SndJump1.mp3");
}

bool Player_SndJump1_inited;
void Player_SndJump1_static_init(void)
{
	if (Player_SndJump1_inited)
		return;
	Player_SndJump1_inited = true;
	SoundAsset_static_init();
}
