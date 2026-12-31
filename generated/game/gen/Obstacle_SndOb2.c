/* com/adamatomic/Canabalt/Obstacle_SndOb2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Obstacle_SndOb2_gvt = {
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
static const As3GcRef Obstacle_SndOb2_gcRefs[] = {
	{(uint16_t)offsetof(Obstacle_SndOb2, _listeners), 1},
	{(uint16_t)offsetof(Obstacle_SndOb2, _dispatchTarget), 1},
	{(uint16_t)offsetof(Obstacle_SndOb2, _pcm), 0},
	{(uint16_t)offsetof(Obstacle_SndOb2, url), 0},
	{(uint16_t)offsetof(Obstacle_SndOb2, id3), 1},
};
const As3Class Obstacle_SndOb2_class = {
	"Obstacle_SndOb2", &SoundAsset_class, (void *(*)(void))Obstacle_SndOb2_new,
	.gvt = &Obstacle_SndOb2_gvt,
	.gcRefs = Obstacle_SndOb2_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Obstacle_SndOb2",
};

Obstacle_SndOb2 *Obstacle_SndOb2_new(void)
{
	if (!Obstacle_SndOb2_inited)
		Obstacle_SndOb2_static_init();
	Obstacle_SndOb2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Obstacle_SndOb2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Obstacle_SndOb2_ctor(self);
	return self;
}

void Obstacle_SndOb2_ctor(Obstacle_SndOb2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/31_com.adamatomic.Canabalt.Obstacle_SndOb2_com.adamatomic.Canabalt.Obstacle_SndOb2.mp3");
}

bool Obstacle_SndOb2_inited;
void Obstacle_SndOb2_static_init(void)
{
	if (Obstacle_SndOb2_inited)
		return;
	Obstacle_SndOb2_inited = true;
	SoundAsset_static_init();
}
