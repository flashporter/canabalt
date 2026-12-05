/* com/adamatomic/Canabalt/Shard_SndGlass2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Shard_SndGlass2_gvt = {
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
const As3Class Shard_SndGlass2_class = {
	"Shard_SndGlass2", &SoundAsset_class, (void *(*)(void))Shard_SndGlass2_new,
	.gvt = &Shard_SndGlass2_gvt,
};

Shard_SndGlass2 *Shard_SndGlass2_new(void)
{
	if (!Shard_SndGlass2_inited)
		Shard_SndGlass2_static_init();
	Shard_SndGlass2 *self = as3_alloc_obj(sizeof *self);
	self->klass = &Shard_SndGlass2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Shard_SndGlass2_ctor(self);
	return self;
}

void Shard_SndGlass2_ctor(Shard_SndGlass2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/22_com.adamatomic.Canabalt.Shard_SndGlass2_com.adamatomic.Canabalt.Shard_SndGlass2.mp3");
}

bool Shard_SndGlass2_inited;
void Shard_SndGlass2_static_init(void)
{
	if (Shard_SndGlass2_inited)
		return;
	Shard_SndGlass2_inited = true;
	SoundAsset_static_init();
}
