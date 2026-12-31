/* com/adamatomic/Canabalt/Player_SndJump2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_SndJump2_gvt = {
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
static const As3GcRef Player_SndJump2_gcRefs[] = {
	{(uint16_t)offsetof(Player_SndJump2, _listeners), 1},
	{(uint16_t)offsetof(Player_SndJump2, _dispatchTarget), 1},
	{(uint16_t)offsetof(Player_SndJump2, _pcm), 0},
	{(uint16_t)offsetof(Player_SndJump2, url), 0},
	{(uint16_t)offsetof(Player_SndJump2, id3), 1},
};
const As3Class Player_SndJump2_class = {
	"Player_SndJump2", &SoundAsset_class, (void *(*)(void))Player_SndJump2_new,
	.gvt = &Player_SndJump2_gvt,
	.gcRefs = Player_SndJump2_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Player_SndJump2",
};

Player_SndJump2 *Player_SndJump2_new(void)
{
	if (!Player_SndJump2_inited)
		Player_SndJump2_static_init();
	Player_SndJump2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_SndJump2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_SndJump2_ctor(self);
	return self;
}

void Player_SndJump2_ctor(Player_SndJump2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/20_com.adamatomic.Canabalt.Player_SndJump2_com.adamatomic.Canabalt.Player_SndJump2.mp3");
}

bool Player_SndJump2_inited;
void Player_SndJump2_static_init(void)
{
	if (Player_SndJump2_inited)
		return;
	Player_SndJump2_inited = true;
	SoundAsset_static_init();
}
