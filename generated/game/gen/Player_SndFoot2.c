/* com/adamatomic/Canabalt/Player_SndFoot2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Player_SndFoot2_gvt = {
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
static const As3GcRef Player_SndFoot2_gcRefs[] = {
	{(uint16_t)offsetof(Player_SndFoot2, _listeners), 1},
	{(uint16_t)offsetof(Player_SndFoot2, _dispatchTarget), 1},
	{(uint16_t)offsetof(Player_SndFoot2, _pcm), 0},
	{(uint16_t)offsetof(Player_SndFoot2, url), 0},
	{(uint16_t)offsetof(Player_SndFoot2, id3), 1},
};
const As3Class Player_SndFoot2_class = {
	"Player_SndFoot2", &SoundAsset_class, (void *(*)(void))Player_SndFoot2_new,
	.gvt = &Player_SndFoot2_gvt,
	.gcRefs = Player_SndFoot2_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Player_SndFoot2",
};

Player_SndFoot2 *Player_SndFoot2_new(void)
{
	if (!Player_SndFoot2_inited)
		Player_SndFoot2_static_init();
	Player_SndFoot2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_SndFoot2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Player_SndFoot2_ctor(self);
	return self;
}

void Player_SndFoot2_ctor(Player_SndFoot2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/12_com.adamatomic.Canabalt.Player_SndFoot2_com.adamatomic.Canabalt.Player_SndFoot2.mp3");
}

bool Player_SndFoot2_inited;
void Player_SndFoot2_static_init(void)
{
	if (Player_SndFoot2_inited)
		return;
	Player_SndFoot2_inited = true;
	SoundAsset_static_init();
}
