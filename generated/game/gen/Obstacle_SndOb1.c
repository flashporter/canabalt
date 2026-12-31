/* com/adamatomic/Canabalt/Obstacle_SndOb1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Obstacle_SndOb1_gvt = {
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
static const As3GcRef Obstacle_SndOb1_gcRefs[] = {
	{(uint16_t)offsetof(Obstacle_SndOb1, _listeners), 1},
	{(uint16_t)offsetof(Obstacle_SndOb1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Obstacle_SndOb1, _pcm), 0},
	{(uint16_t)offsetof(Obstacle_SndOb1, url), 0},
	{(uint16_t)offsetof(Obstacle_SndOb1, id3), 1},
};
const As3Class Obstacle_SndOb1_class = {
	"Obstacle_SndOb1", &SoundAsset_class, (void *(*)(void))Obstacle_SndOb1_new,
	.gvt = &Obstacle_SndOb1_gvt,
	.gcRefs = Obstacle_SndOb1_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Obstacle_SndOb1",
};

Obstacle_SndOb1 *Obstacle_SndOb1_new(void)
{
	if (!Obstacle_SndOb1_inited)
		Obstacle_SndOb1_static_init();
	Obstacle_SndOb1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Obstacle_SndOb1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Obstacle_SndOb1_ctor(self);
	return self;
}

void Obstacle_SndOb1_ctor(Obstacle_SndOb1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/32_com.adamatomic.Canabalt.Obstacle_SndOb1_com.adamatomic.Canabalt.Obstacle_SndOb1.mp3");
}

bool Obstacle_SndOb1_inited;
void Obstacle_SndOb1_static_init(void)
{
	if (Obstacle_SndOb1_inited)
		return;
	Obstacle_SndOb1_inited = true;
	SoundAsset_static_init();
}
