/* com/adamatomic/Canabalt/Player_SndWall.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_SndWall_gvt = {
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
static const As3GcRef Player_SndWall_gcRefs[] = {
	{(uint16_t)offsetof(Player_SndWall, _listeners), 1},
	{(uint16_t)offsetof(Player_SndWall, _dispatchTarget), 1},
	{(uint16_t)offsetof(Player_SndWall, _pcm), 0},
	{(uint16_t)offsetof(Player_SndWall, url), 0},
	{(uint16_t)offsetof(Player_SndWall, id3), 1},
};
const As3Class Player_SndWall_class = {
	"Player_SndWall", &SoundAsset_class, (void *(*)(void))Player_SndWall_new,
	.gvt = &Player_SndWall_gvt,
	.gcRefs = Player_SndWall_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Player_SndWall",
};

Player_SndWall *Player_SndWall_new(void)
{
	if (!Player_SndWall_inited)
		Player_SndWall_static_init();
	Player_SndWall *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_SndWall_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_SndWall_ctor(self);
	return self;
}

void Player_SndWall_ctor(Player_SndWall *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/16_com.adamatomic.Canabalt.Player_SndWall_com.adamatomic.Canabalt.Player_SndWall.mp3");
}

bool Player_SndWall_inited;
void Player_SndWall_static_init(void)
{
	if (Player_SndWall_inited)
		return;
	Player_SndWall_inited = true;
	SoundAsset_static_init();
}
