/* com/adamatomic/Canabalt/Bomb_SndBombExplode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Bomb_SndBombExplode_gvt = {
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
static const As3GcRef Bomb_SndBombExplode_gcRefs[] = {
	{(uint16_t)offsetof(Bomb_SndBombExplode, _listeners), 1},
	{(uint16_t)offsetof(Bomb_SndBombExplode, _dispatchTarget), 1},
	{(uint16_t)offsetof(Bomb_SndBombExplode, _pcm), 0},
	{(uint16_t)offsetof(Bomb_SndBombExplode, url), 0},
	{(uint16_t)offsetof(Bomb_SndBombExplode, id3), 1},
};
const As3Class Bomb_SndBombExplode_class = {
	"Bomb_SndBombExplode", &SoundAsset_class, (void *(*)(void))Bomb_SndBombExplode_new,
	.gvt = &Bomb_SndBombExplode_gvt,
	.gcRefs = Bomb_SndBombExplode_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Bomb_SndBombExplode",
};

Bomb_SndBombExplode *Bomb_SndBombExplode_new(void)
{
	if (!Bomb_SndBombExplode_inited)
		Bomb_SndBombExplode_static_init();
	Bomb_SndBombExplode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bomb_SndBombExplode_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Bomb_SndBombExplode_ctor(self);
	return self;
}

void Bomb_SndBombExplode_ctor(Bomb_SndBombExplode *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/29_com.adamatomic.Canabalt.Bomb_SndBombExplode_com.adamatomic.Canabalt.Bomb_SndBombExplode.mp3");
}

bool Bomb_SndBombExplode_inited;
void Bomb_SndBombExplode_static_init(void)
{
	if (Bomb_SndBombExplode_inited)
		return;
	Bomb_SndBombExplode_inited = true;
	SoundAsset_static_init();
}
