/* com/adamatomic/Canabalt/Dove_SndFlap1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Dove_SndFlap1_gvt = {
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
static const As3GcRef Dove_SndFlap1_gcRefs[] = {
	{(uint16_t)offsetof(Dove_SndFlap1, _listeners), 1},
	{(uint16_t)offsetof(Dove_SndFlap1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Dove_SndFlap1, _pcm), 0},
	{(uint16_t)offsetof(Dove_SndFlap1, url), 0},
	{(uint16_t)offsetof(Dove_SndFlap1, id3), 1},
};
const As3Class Dove_SndFlap1_class = {
	"Dove_SndFlap1", &SoundAsset_class, (void *(*)(void))Dove_SndFlap1_new,
	.gvt = &Dove_SndFlap1_gvt,
	.gcRefs = Dove_SndFlap1_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Dove_SndFlap1",
};

Dove_SndFlap1 *Dove_SndFlap1_new(void)
{
	if (!Dove_SndFlap1_inited)
		Dove_SndFlap1_static_init();
	Dove_SndFlap1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dove_SndFlap1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Dove_SndFlap1_ctor(self);
	return self;
}

void Dove_SndFlap1_ctor(Dove_SndFlap1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/34_com.adamatomic.Canabalt.Dove_SndFlap1_com.adamatomic.Canabalt.Dove_SndFlap1.mp3");
}

bool Dove_SndFlap1_inited;
void Dove_SndFlap1_static_init(void)
{
	if (Dove_SndFlap1_inited)
		return;
	Dove_SndFlap1_inited = true;
	SoundAsset_static_init();
}
