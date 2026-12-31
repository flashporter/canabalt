/* com/adamatomic/Canabalt/Bomb_SndBombHit.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Bomb_SndBombHit_gvt = {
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
static const As3GcRef Bomb_SndBombHit_gcRefs[] = {
	{(uint16_t)offsetof(Bomb_SndBombHit, _listeners), 1},
	{(uint16_t)offsetof(Bomb_SndBombHit, _dispatchTarget), 1},
	{(uint16_t)offsetof(Bomb_SndBombHit, _pcm), 0},
	{(uint16_t)offsetof(Bomb_SndBombHit, url), 0},
	{(uint16_t)offsetof(Bomb_SndBombHit, id3), 1},
};
const As3Class Bomb_SndBombHit_class = {
	"Bomb_SndBombHit", &SoundAsset_class, (void *(*)(void))Bomb_SndBombHit_new,
	.gvt = &Bomb_SndBombHit_gvt,
	.gcRefs = Bomb_SndBombHit_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Bomb_SndBombHit",
};

Bomb_SndBombHit *Bomb_SndBombHit_new(void)
{
	if (!Bomb_SndBombHit_inited)
		Bomb_SndBombHit_static_init();
	Bomb_SndBombHit *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bomb_SndBombHit_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Bomb_SndBombHit_ctor(self);
	return self;
}

void Bomb_SndBombHit_ctor(Bomb_SndBombHit *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/28_com.adamatomic.Canabalt.Bomb_SndBombHit_com.adamatomic.Canabalt.Bomb_SndBombHit.mp3");
}

bool Bomb_SndBombHit_inited;
void Bomb_SndBombHit_static_init(void)
{
	if (Bomb_SndBombHit_inited)
		return;
	Bomb_SndBombHit_inited = true;
	SoundAsset_static_init();
}
