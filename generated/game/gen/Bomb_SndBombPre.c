/* com/adamatomic/Canabalt/Bomb_SndBombPre.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Bomb_SndBombPre_gvt = {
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
static const As3GcRef Bomb_SndBombPre_gcRefs[] = {
	{(uint16_t)offsetof(Bomb_SndBombPre, _listeners), 1},
	{(uint16_t)offsetof(Bomb_SndBombPre, _dispatchTarget), 1},
	{(uint16_t)offsetof(Bomb_SndBombPre, _pcm), 0},
	{(uint16_t)offsetof(Bomb_SndBombPre, url), 0},
	{(uint16_t)offsetof(Bomb_SndBombPre, id3), 1},
};
const As3Class Bomb_SndBombPre_class = {
	"Bomb_SndBombPre", &SoundAsset_class, (void *(*)(void))Bomb_SndBombPre_new,
	.gvt = &Bomb_SndBombPre_gvt,
	.gcRefs = Bomb_SndBombPre_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Bomb_SndBombPre",
};

Bomb_SndBombPre *Bomb_SndBombPre_new(void)
{
	if (!Bomb_SndBombPre_inited)
		Bomb_SndBombPre_static_init();
	Bomb_SndBombPre *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bomb_SndBombPre_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Bomb_SndBombPre_ctor(self);
	return self;
}

void Bomb_SndBombPre_ctor(Bomb_SndBombPre *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/27_com.adamatomic.Canabalt.Bomb_SndBombPre_com.adamatomic.Canabalt.Bomb_SndBombPre.mp3");
}

bool Bomb_SndBombPre_inited;
void Bomb_SndBombPre_static_init(void)
{
	if (Bomb_SndBombPre_inited)
		return;
	Bomb_SndBombPre_inited = true;
	SoundAsset_static_init();
}
