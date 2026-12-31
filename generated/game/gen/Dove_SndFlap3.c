/* com/adamatomic/Canabalt/Dove_SndFlap3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Dove_SndFlap3_gvt = {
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
static const As3GcRef Dove_SndFlap3_gcRefs[] = {
	{(uint16_t)offsetof(Dove_SndFlap3, _listeners), 1},
	{(uint16_t)offsetof(Dove_SndFlap3, _dispatchTarget), 1},
	{(uint16_t)offsetof(Dove_SndFlap3, _pcm), 0},
	{(uint16_t)offsetof(Dove_SndFlap3, url), 0},
	{(uint16_t)offsetof(Dove_SndFlap3, id3), 1},
};
const As3Class Dove_SndFlap3_class = {
	"Dove_SndFlap3", &SoundAsset_class, (void *(*)(void))Dove_SndFlap3_new,
	.gvt = &Dove_SndFlap3_gvt,
	.gcRefs = Dove_SndFlap3_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Dove_SndFlap3",
};

Dove_SndFlap3 *Dove_SndFlap3_new(void)
{
	if (!Dove_SndFlap3_inited)
		Dove_SndFlap3_static_init();
	Dove_SndFlap3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dove_SndFlap3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Dove_SndFlap3_ctor(self);
	return self;
}

void Dove_SndFlap3_ctor(Dove_SndFlap3 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/36_com.adamatomic.Canabalt.Dove_SndFlap3_com.adamatomic.Canabalt.Dove_SndFlap3.mp3");
}

bool Dove_SndFlap3_inited;
void Dove_SndFlap3_static_init(void)
{
	if (Dove_SndFlap3_inited)
		return;
	Dove_SndFlap3_inited = true;
	SoundAsset_static_init();
}
