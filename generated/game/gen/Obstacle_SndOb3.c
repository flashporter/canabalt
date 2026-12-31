/* com/adamatomic/Canabalt/Obstacle_SndOb3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Obstacle_SndOb3_gvt = {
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
static const As3GcRef Obstacle_SndOb3_gcRefs[] = {
	{(uint16_t)offsetof(Obstacle_SndOb3, _listeners), 1},
	{(uint16_t)offsetof(Obstacle_SndOb3, _dispatchTarget), 1},
	{(uint16_t)offsetof(Obstacle_SndOb3, _pcm), 0},
	{(uint16_t)offsetof(Obstacle_SndOb3, url), 0},
	{(uint16_t)offsetof(Obstacle_SndOb3, id3), 1},
};
const As3Class Obstacle_SndOb3_class = {
	"Obstacle_SndOb3", &SoundAsset_class, (void *(*)(void))Obstacle_SndOb3_new,
	.gvt = &Obstacle_SndOb3_gvt,
	.gcRefs = Obstacle_SndOb3_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.adamatomic.Canabalt::Obstacle_SndOb3",
};

Obstacle_SndOb3 *Obstacle_SndOb3_new(void)
{
	if (!Obstacle_SndOb3_inited)
		Obstacle_SndOb3_static_init();
	Obstacle_SndOb3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Obstacle_SndOb3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Obstacle_SndOb3_ctor(self);
	return self;
}

void Obstacle_SndOb3_ctor(Obstacle_SndOb3 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/33_com.adamatomic.Canabalt.Obstacle_SndOb3_com.adamatomic.Canabalt.Obstacle_SndOb3.mp3");
}

bool Obstacle_SndOb3_inited;
void Obstacle_SndOb3_static_init(void)
{
	if (Obstacle_SndOb3_inited)
		return;
	Obstacle_SndOb3_inited = true;
	SoundAsset_static_init();
}
