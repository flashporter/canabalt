/* com/adamatomic/Canabalt/Shard_SndGlass1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Shard_SndGlass1_gvt = {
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
static const As3GcRef Shard_SndGlass1_gcRefs[] = {
	{(uint16_t)offsetof(Shard_SndGlass1, _listeners), 1},
	{(uint16_t)offsetof(Shard_SndGlass1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Shard_SndGlass1, _pcm), 0},
	{(uint16_t)offsetof(Shard_SndGlass1, url), 0},
	{(uint16_t)offsetof(Shard_SndGlass1, id3), 1},
};
const As3Class Shard_SndGlass1_class = {
	"Shard_SndGlass1", &SoundAsset_class, (void *(*)(void))Shard_SndGlass1_new,
	.gvt = &Shard_SndGlass1_gvt,
	.gcRefs = Shard_SndGlass1_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Shard_SndGlass1",
};

Shard_SndGlass1 *Shard_SndGlass1_new(void)
{
	if (!Shard_SndGlass1_inited)
		Shard_SndGlass1_static_init();
	Shard_SndGlass1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Shard_SndGlass1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Shard_SndGlass1_ctor(self);
	return self;
}

void Shard_SndGlass1_ctor(Shard_SndGlass1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/23_com.adamatomic.Canabalt.Shard_SndGlass1_com.adamatomic.Canabalt.Shard_SndGlass1.mp3");
}

bool Shard_SndGlass1_inited;
void Shard_SndGlass1_static_init(void)
{
	if (Shard_SndGlass1_inited)
		return;
	Shard_SndGlass1_inited = true;
	SoundAsset_static_init();
}
