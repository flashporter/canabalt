/* com/adamatomic/Canabalt/Player_SndJump3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_SndJump3_gvt = {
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
static const As3GcRef Player_SndJump3_gcRefs[] = {
	{(uint16_t)offsetof(Player_SndJump3, _listeners), 1},
	{(uint16_t)offsetof(Player_SndJump3, _dispatchTarget), 1},
	{(uint16_t)offsetof(Player_SndJump3, _pcm), 0},
	{(uint16_t)offsetof(Player_SndJump3, url), 0},
	{(uint16_t)offsetof(Player_SndJump3, id3), 1},
};
const As3Class Player_SndJump3_class = {
	"Player_SndJump3", &SoundAsset_class, (void *(*)(void))Player_SndJump3_new,
	.gvt = &Player_SndJump3_gvt,
	.gcRefs = Player_SndJump3_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Player_SndJump3",
};

Player_SndJump3 *Player_SndJump3_new(void)
{
	if (!Player_SndJump3_inited)
		Player_SndJump3_static_init();
	Player_SndJump3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_SndJump3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_SndJump3_ctor(self);
	return self;
}

void Player_SndJump3_ctor(Player_SndJump3 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/21_com.adamatomic.Canabalt.Player_SndJump3_com.adamatomic.Canabalt.Player_SndJump3.mp3");
}

bool Player_SndJump3_inited;
void Player_SndJump3_static_init(void)
{
	if (Player_SndJump3_inited)
		return;
	Player_SndJump3_inited = true;
	SoundAsset_static_init();
}
