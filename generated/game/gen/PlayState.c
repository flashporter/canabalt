/* com/adamatomic/Canabalt/PlayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT PlayState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxState_update = (void *)PlayState_update,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, _listeners), 1},
	{(uint16_t)offsetof(PlayState, _dispatchTarget), 1},
	{(uint16_t)offsetof(PlayState, name), 0},
	{(uint16_t)offsetof(PlayState, _mask), 0},
	{(uint16_t)offsetof(PlayState, _maskOwner), 0},
	{(uint16_t)offsetof(PlayState, _parent), 0},
	{(uint16_t)offsetof(PlayState, loadedBy), 0},
	{(uint16_t)offsetof(PlayState, blendMode), 0},
	{(uint16_t)offsetof(PlayState, ownFilters), 0},
	{(uint16_t)offsetof(PlayState, scrollRect), 0},
	{(uint16_t)offsetof(PlayState, opaqueBackground), 1},
	{(uint16_t)offsetof(PlayState, accessibilityProperties), 1},
	{(uint16_t)offsetof(PlayState, scale9Grid), 0},
	{(uint16_t)offsetof(PlayState, _clipBd), 0},
	{(uint16_t)offsetof(PlayState, _filterBd), 0},
	{(uint16_t)offsetof(PlayState, _filterSrcBd), 0},
	{(uint16_t)offsetof(PlayState, _filterLocBd), 0},
	{(uint16_t)offsetof(PlayState, _cacheBd), 0},
	{(uint16_t)offsetof(PlayState, _ct), 0},
	{(uint16_t)offsetof(PlayState, _hitBox), 0},
	{(uint16_t)offsetof(PlayState, holder), 0},
	{(uint16_t)offsetof(PlayState, focusRect), 1},
	{(uint16_t)offsetof(PlayState, contextMenu), 1},
	{(uint16_t)offsetof(PlayState, accessibilityImplementation), 0},
	{(uint16_t)offsetof(PlayState, _children), 0},
	{(uint16_t)offsetof(PlayState, _outline), 0},
	{(uint16_t)offsetof(PlayState, _still), 0},
	{(uint16_t)offsetof(PlayState, hitArea), 0},
	{(uint16_t)offsetof(PlayState, _soundTransform), 0},
	{(uint16_t)offsetof(PlayState, _graphics), 0},
	{(uint16_t)offsetof(PlayState, _dropTarget), 0},
	{(uint16_t)offsetof(PlayState, _layer), 0},
	{(uint16_t)offsetof(PlayState, _player), 0},
	{(uint16_t)offsetof(PlayState, ImgMothership), 0},
	{(uint16_t)offsetof(PlayState, ImgPanelDelicious), 0},
	{(uint16_t)offsetof(PlayState, Img10), 0},
	{(uint16_t)offsetof(PlayState, ImgSmoke), 0},
	{(uint16_t)offsetof(PlayState, ImgQ), 0},
	{(uint16_t)offsetof(PlayState, ImgPanelTwitter), 0},
	{(uint16_t)offsetof(PlayState, _support), 0},
	{(uint16_t)offsetof(PlayState, _distText2), 0},
	{(uint16_t)offsetof(PlayState, _distText3), 0},
	{(uint16_t)offsetof(PlayState, _seqB), 0},
	{(uint16_t)offsetof(PlayState, _epitaph), 0},
	{(uint16_t)offsetof(PlayState, ImgPanelStumble), 0},
	{(uint16_t)offsetof(PlayState, ImgGameOver), 0},
	{(uint16_t)offsetof(PlayState, SndCrumble), 0},
	{(uint16_t)offsetof(PlayState, _seqA), 0},
	{(uint16_t)offsetof(PlayState, ImgBackground), 0},
	{(uint16_t)offsetof(PlayState, ImgMidground1), 0},
	{(uint16_t)offsetof(PlayState, ImgMidground2), 0},
	{(uint16_t)offsetof(PlayState, _shardsA), 0},
	{(uint16_t)offsetof(PlayState, _shardsB), 0},
	{(uint16_t)offsetof(PlayState, ImgCursor), 0},
	{(uint16_t)offsetof(PlayState, ImgPanelReddit), 0},
	{(uint16_t)offsetof(PlayState, _distText), 0},
	{(uint16_t)offsetof(PlayState, ImgPanelDigg), 0},
	{(uint16_t)offsetof(PlayState, _focus), 0},
	{(uint16_t)offsetof(PlayState, ImgGirder1), 0},
	{(uint16_t)offsetof(PlayState, ImgGirder2), 0},
	{(uint16_t)offsetof(PlayState, Img3), 0},
	{(uint16_t)offsetof(PlayState, Img5), 0},
	{(uint16_t)offsetof(PlayState, ImgPanelSupport), 0},
	{(uint16_t)offsetof(PlayState, _smoke), 0},
	{(uint16_t)offsetof(PlayState, Img1), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 65,
	.qualified = "com.adamatomic.Canabalt::PlayState",
};

PlayState *PlayState_new(void)
{
	if (!PlayState_inited)
		PlayState_static_init();
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_gameover = NAN;
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	uint32_t _loc1_ = 0;
	FlxSprite *_loc2_ = NULL;
	FlxEmitter *_loc3_ = NULL;
	FlxArray *_loc4_ = NULL;
	BG *_loc5_ = NULL;
	uint32_t _loc8_ = 0;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	const void *_t1;
	Number _t2;
	AS3_STORE_FIELD(const void *, self, self->ImgMothership, &PlayState_ImgMothership_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPanelDelicious, &PlayState_ImgPanelDelicious_class);
	AS3_STORE_FIELD(const void *, self, self->Img10, &PlayState_Img10_class);
	AS3_STORE_FIELD(const void *, self, self->ImgSmoke, &PlayState_ImgSmoke_class);
	AS3_STORE_FIELD(const void *, self, self->ImgQ, &PlayState_ImgQ_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPanelTwitter, &PlayState_ImgPanelTwitter_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPanelStumble, &PlayState_ImgPanelStumble_class);
	AS3_STORE_FIELD(const void *, self, self->ImgGameOver, &PlayState_ImgGameOver_class);
	AS3_STORE_FIELD(const void *, self, self->SndCrumble, &PlayState_SndCrumble_class);
	AS3_STORE_FIELD(const void *, self, self->ImgBackground, &PlayState_ImgBackground_class);
	AS3_STORE_FIELD(const void *, self, self->ImgMidground1, &PlayState_ImgMidground1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgMidground2, &PlayState_ImgMidground2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCursor, &PlayState_ImgCursor_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPanelReddit, &PlayState_ImgPanelReddit_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPanelDigg, &PlayState_ImgPanelDigg_class);
	AS3_STORE_FIELD(const void *, self, self->ImgGirder1, &PlayState_ImgGirder1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgGirder2, &PlayState_ImgGirder2_class);
	AS3_STORE_FIELD(const void *, self, self->Img3, &PlayState_Img3_class);
	AS3_STORE_FIELD(const void *, self, self->Img5, &PlayState_Img5_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPanelSupport, &PlayState_ImgPanelSupport_class);
	AS3_STORE_FIELD(const void *, self, self->Img1, &PlayState_Img1_class);
	_loc1_ = 0;
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc8_ = 0;
	SUPER(FlxState_ctor((FlxState *)self));
	_loc2_ = FlxSprite_new(NULL, 0, 0, false, false, FlxG_width, FlxG_height, 4289769663u);
	(AS3_NN(FlxSprite *, _loc2_)->scrollFactor)->x = 0;
	(AS3_NN(FlxSprite *, _loc2_)->scrollFactor)->y = 0;
	FlxState_add((FlxState *)self, (FlxCore *)_loc2_);
	_loc2_ = FlxSprite_new(self->ImgMothership, 800, 0, false, false, 0, 0, 0);
	(AS3_NN(FlxSprite *, _loc2_)->scrollFactor)->x = 0.01;
	(AS3_NN(FlxSprite *, _loc2_)->scrollFactor)->y = 0;
	FlxState_add((FlxState *)self, (FlxCore *)_loc2_);
	AS3_STORE_FIELD(FlxArray *, self, self->_smoke, FlxArray_new());
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)5) {
		_loc4_ = FlxArray_new();
		_loc8_ = 0;
		while ((int64_t)_loc8_ < (int64_t)100) {
			_loc2_ = FlxSprite_new(self->ImgSmoke, 0, 0, false, false, 0, 0, 0);
			(AS3_NN(FlxSprite *, _loc2_)->scrollFactor)->x = 0.1;
			(AS3_NN(FlxSprite *, _loc2_)->scrollFactor)->y = 0.05;
			FlxState_add((FlxState *)self, (FlxCore *)_loc2_);
			FlxArray_add((FlxArray *)_loc4_, any_obj(_loc2_));
			_loc8_++;
		}
		_loc3_ = FlxEmitter_new(0, 0, 0, 0, _loc4_, 0.15, (-2), 1, (-6), (-18), 0, 0, 0, 0, NULL, 0, false, NULL);
		FlxState_add((FlxState *)self, (FlxCore *)_loc3_);
		FlxArray_add((FlxArray *)self->_smoke, any_obj(_loc3_));
		_loc1_++;
	}
	FlxState_add((FlxState *)self, (FlxCore *)Walker_new(self->_smoke));
	FlxState_add((FlxState *)self, (FlxCore *)Walker_new(self->_smoke));
	_loc5_ = BG_new(self->ImgBackground, 0, 12, false);
	(AS3_NN(BG *, _loc5_)->scrollFactor)->x = 0.15;
	(AS3_NN(BG *, _loc5_)->scrollFactor)->y = 0.1;
	FlxState_add((FlxState *)self, (FlxCore *)_loc5_);
	_loc5_ = BG_new(self->ImgBackground, 480, 12, false);
	(AS3_NN(BG *, _loc5_)->scrollFactor)->x = 0.15;
	(AS3_NN(BG *, _loc5_)->scrollFactor)->y = 0.1;
	FlxState_add((FlxState *)self, (FlxCore *)_loc5_);
	_loc5_ = BG_new(self->ImgMidground1, 0, 42, false);
	(AS3_NN(BG *, _loc5_)->scrollFactor)->x = 0.4;
	(AS3_NN(BG *, _loc5_)->scrollFactor)->y = 0.2;
	FlxState_add((FlxState *)self, (FlxCore *)_loc5_);
	_loc5_ = BG_new(self->ImgMidground2, 480, 42, false);
	(AS3_NN(BG *, _loc5_)->scrollFactor)->x = 0.4;
	(AS3_NN(BG *, _loc5_)->scrollFactor)->y = 0.2;
	FlxState_add((FlxState *)self, (FlxCore *)_loc5_);
	FlxState_add((FlxState *)self, (FlxCore *)Jet_new());
	AS3_STORE_FIELD(FlxSprite *, self, self->_focus, FlxSprite_new(NULL, 0, 0, false, false, 1, 1, 0));
	FlxG_follow((FlxCore *)self->_focus, 15);
	FlxG_followBounds(0, 0, 2147483647, 320);
	FlxG_followAdjust(1.5, 0);
	AS3_STORE_FIELD(Player *, self, self->_player, Player_new());
	_loc6_ = 50;
	_loc7_ = 4;
	AS3_STORE_FIELD(FlxArray *, self, self->_shardsA, FlxArray_new());
	_loc1_ = 0;
	while (_loc1_ < _loc6_) {
		FlxArray_add((FlxArray *)self->_shardsA, any_obj(Shard_new()));
		_loc1_++;
	}
	AS3_STORE_FIELD(FlxArray *, self, self->_shardsB, FlxArray_new());
	_loc1_ = 0;
	while (_loc1_ < _loc6_) {
		FlxArray_add((FlxArray *)self->_shardsB, any_obj(Shard_new()));
		_loc1_++;
	}
	Sequence_curIndex = 0;
	_t1 = &Sequence_class, (_t2 = (3 + (Math_random() * 3)), Sequence_nextIndex = AS3_UINT(_t2), _t2);
	Sequence_nextType = 1;
	AS3_STORE_FIELD(Sequence *, self, self->_seqA, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)Sequence_new(self->_player, self->_shardsA, self->_shardsB)), Sequence));
	AS3_STORE_FIELD(Sequence *, self, self->_seqB, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)Sequence_new(self->_player, self->_shardsA, self->_shardsB)), Sequence));
	Sequence_init((Sequence *)self->_seqA, self->_seqB);
	Sequence_init((Sequence *)self->_seqB, self->_seqA);
	_loc1_ = 0;
	while (_loc1_ < _loc6_) {
		FlxState_add((FlxState *)self, AS3_ANY_TO(FlxCore *, List_getU(((As3List *)self->_shardsA), _loc1_), &FlxCore_class));
		FlxState_add((FlxState *)self, AS3_ANY_TO(FlxCore *, List_getU(((As3List *)self->_shardsB), _loc1_), &FlxCore_class));
		_loc1_++;
	}
	FlxState_add((FlxState *)self, (FlxCore *)self->_player);
	_loc5_ = BG_new(self->ImgGirder1, 3000, 0, true);
	(AS3_NN(BG *, _loc5_)->scrollFactor)->x = 3;
	(AS3_NN(BG *, _loc5_)->scrollFactor)->y = 1.5;
	FlxState_add((FlxState *)self, (FlxCore *)_loc5_);
	_loc5_ = BG_new(self->ImgGirder2, 3000, 0, true);
	(AS3_NN(BG *, _loc5_)->scrollFactor)->x = 4;
	(AS3_NN(BG *, _loc5_)->scrollFactor)->y = 1.5;
	FlxState_add((FlxState *)self, (FlxCore *)_loc5_);
	AS3_STORE_FIELD(FlxText *, self, self->_distText2, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxText_new((Number)(((int64_t)FlxG_width - 80)), 1, 80, 50, "", 3487037, NULL, 8, "right", 0)), FlxText));
	(AS3_NN(FlxText *, self->_distText2)->scrollFactor)->x = 0;
	(AS3_NN(FlxText *, self->_distText2)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxText *, self, self->_distText3, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxText_new((Number)(((int64_t)FlxG_width - 79)), 1, 80, 50, "", 3487037, NULL, 8, "right", 0)), FlxText));
	(AS3_NN(FlxText *, self->_distText3)->scrollFactor)->x = 0;
	(AS3_NN(FlxText *, self->_distText3)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxText *, self, self->_distText, AS3_AS((void *)FlxState_add((FlxState *)self, (FlxCore *)FlxText_new((Number)(((int64_t)FlxG_width - 80)), 0, 80, 50, "", 16777215, NULL, 8, "right", 0)), FlxText));
	(AS3_NN(FlxText *, self->_distText)->scrollFactor)->x = 0;
	(AS3_NN(FlxText *, self->_distText)->scrollFactor)->y = 0;
	FlxG_quake(0.01, 3);
	self->_gameover = 0;
	FlxG_play(self->SndCrumble, 1);
}

void PlayState_onDelicious(PlayState *self)
{
	AS3_SELF(self);
	FlxG_openURL(AS3_CAT("http://delicious.com/save?v=5&amp;noui&amp;jump=close&amp;url=", pkgfn_encodeURIComponent_call("http://adamatomic.com/canabalt"), "&amp;title=Canabalt"));
}

void PlayState_onTwitter(PlayState *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_epitaph, as3_str_replace(AS3_NN(const char *, self->_epitaph), any_str("your"), any_str("my")));
	AS3_STORE_FIELD(const char *, self, self->_epitaph, as3_str_replace(AS3_NN(const char *, self->_epitaph), any_str("You"), any_str("I")));
	AS3_STORE_FIELD(const char *, self, self->_epitaph, as3_str_replace(AS3_NN(const char *, self->_epitaph), any_str("."), any_str(" in Canabalt. http://bit.ly/qz8HT")));
	FlxG_openURL(AS3_CAT("http://twitter.com/home?status=", pkgfn_encodeURIComponent_call(self->_epitaph)));
}

void PlayState_onReddit(PlayState *self)
{
	AS3_SELF(self);
	FlxG_openURL(AS3_CAT("http://www.reddit.com/submit?url=", pkgfn_encodeURIComponent_call("http://adamatomic.com/canabalt")));
}

void PlayState_onStumble(PlayState *self)
{
	AS3_SELF(self);
	FlxG_openURL(AS3_CAT("http://www.stumbleupon.com/submit?url=", pkgfn_encodeURIComponent_call("http://adamatomic.com/canabalt")));
}

void PlayState_on3(PlayState *self)
{
	AS3_SELF(self);
	PlayState_paypal((PlayState *)self, 3);
}

void PlayState_onDigg(PlayState *self)
{
	AS3_SELF(self);
	FlxG_openURL(AS3_CAT("http://digg.com/submit?url=", pkgfn_encodeURIComponent_call("http://adamatomic.com/canabalt"), "&title=Canabalt"));
}

void PlayState_on1(PlayState *self)
{
	AS3_SELF(self);
	PlayState_paypal((PlayState *)self, 1);
}

void PlayState_update(PlayState *self)
{
	int32_t _loc3_ = 0;
	FlxSprite *_loc4_ = NULL;
	FlxText *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	FlxButton *_loc7_ = NULL;
	bool _loc1_ = false;
	const char *_loc2_ = NULL;
	int32_t _t1;
	FlxSprite *_t2;
	int32_t _t3;
	int32_t _t4;
	FlxSprite *_t5;
	int32_t _t6;
	int32_t _t7;
	FlxSprite *_t8;
	int32_t _t9;
	int32_t _t10;
	FlxSprite *_t11;
	int32_t _t12;
	int32_t _t13;
	FlxSprite *_t14;
	int32_t _t15;
	int32_t _t16;
	FlxSprite *_t17;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc7_ = NULL;
	if (self->_gameover > 0) {
		self->_gameover += FlxG_elapsed;
	}
	if ((self->_gameover > 0.35) && (((FlxG_kA || FlxG_kB) || (FlxG_kMouse && ((((FlxG_mouse->y + FlxG_scroll->y) < ((int64_t)FlxG_height - 32)) || ((FlxG_mouse->x + FlxG_scroll->x) > ((Number)FlxG_width / 2)))))))) {
		FlxG_switchState(&PlayState_class);
	}
	AS3_NN(FlxSprite *, self->_focus)->x = (AS3_NN(Player *, self->_player)->x + (FlxG_width * 0.5));
	AS3_NN(FlxSprite *, self->_focus)->y = ((AS3_NN(Player *, self->_player)->y + (FlxG_height * 0.18)) + ((AS3_NN(Player *, self->_player)->_onFloor ? 0 : 20)));
	_loc1_ = AS3_NN(Player *, self->_player)->dead;
	SUPER(FlxState_update((FlxState *)self));
	FlxG_collideArray(AS3_NN(Sequence *, self->_seqA)->blocks, (FlxSprite *)self->_player);
	FlxG_collideArray(AS3_NN(Sequence *, self->_seqB)->blocks, (FlxSprite *)self->_player);
	FlxG_collideArrays(AS3_NN(Sequence *, self->_seqA)->blocks, self->_shardsA);
	FlxG_collideArrays(AS3_NN(Sequence *, self->_seqA)->blocks, self->_shardsB);
	FlxG_collideArrays(AS3_NN(Sequence *, self->_seqB)->blocks, self->_shardsA);
	FlxG_collideArrays(AS3_NN(Sequence *, self->_seqB)->blocks, self->_shardsB);
	_loc2_ = AS3_CAT(as3_num_str(AS3_INT(((Number)(AS3_NN(Player *, self->_player)->x) / 10))), "m");
	FlxText_setText((FlxText *)self->_distText, _loc2_);
	FlxText_setText((FlxText *)self->_distText2, _loc2_);
	FlxText_setText((FlxText *)self->_distText3, _loc2_);
	if (AS3_NN(Player *, self->_player)->dead && !_loc1_) {
		self->_gameover = 0.01;
		_loc3_ = 42;
		_loc4_ = FlxSprite_new(NULL, 0, (int32_t)(uint32_t)(((int64_t)_loc3_ + 35)), false, false, FlxG_width, 32, 4281677117u);
		(AS3_NN(FlxSprite *, _loc4_)->scrollFactor)->x = 0;
		(AS3_NN(FlxSprite *, _loc4_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc4_);
		_loc4_ = FlxSprite_new(NULL, 0, (int32_t)(uint32_t)(((int64_t)_loc3_ + 67)), false, false, FlxG_width, 1, 4294967295u);
		(AS3_NN(FlxSprite *, _loc4_)->scrollFactor)->x = 0;
		(AS3_NN(FlxSprite *, _loc4_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc4_);
		_loc4_ = FlxSprite_new(NULL, 0, (int32_t)(uint32_t)(((int64_t)FlxG_height - 18)), false, false, FlxG_width, 18, 4281677117u);
		(AS3_NN(FlxSprite *, _loc4_)->scrollFactor)->x = 0;
		(AS3_NN(FlxSprite *, _loc4_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc4_);
		_loc4_ = FlxSprite_new(self->ImgGameOver, AS3_INT(((Number)(((int64_t)FlxG_width - 390)) / 2)), _loc3_, false, false, 0, 0, 0);
		(AS3_NN(FlxSprite *, _loc4_)->scrollFactor)->x = 0;
		(AS3_NN(FlxSprite *, _loc4_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc4_);
		_loc6_ = AS3_INT(((Number)(AS3_NN(Player *, self->_player)->x) / 10));
		AS3_STORE_FIELD(const char *, self, self->_epitaph, AS3_CAT("You ran ", as3_num_str(_loc6_), "m before ", AS3_NN(Player *, self->_player)->epitaph));
		_loc5_ = FlxText_new(0, (Number)(((int64_t)_loc3_ + 50)), FlxG_width, 20, self->_epitaph, 16777215, NULL, 8, "center", 0);
		(AS3_NN(FlxText *, _loc5_)->scrollFactor)->x = 0;
		(AS3_NN(FlxText *, _loc5_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc5_);
		_loc5_ = FlxText_new(0, (Number)(((int64_t)FlxG_height - 15)), (uint32_t)(((int64_t)FlxG_width - 3)), 20, "Jump to retry your daring escape.", 16777215, NULL, 8, "right", 0);
		(AS3_NN(FlxText *, _loc5_)->scrollFactor)->x = 0;
		(AS3_NN(FlxText *, _loc5_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc5_);
		AS3_NN(FlxText *, self->_distText)->visible = false;
		AS3_NN(FlxText *, self->_distText2)->visible = false;
		AS3_NN(FlxText *, self->_distText3)->visible = false;
		_loc3_ = (int32_t)(uint32_t)(((int64_t)FlxG_height - 15));
		AS3_STORE_FIELD(FlxButton *, self, self->_support, (_t1 = _loc3_, _t2 = FlxSprite_new(self->ImgPanelSupport, 0, 0, false, false, 0, 0, 0), FlxButton_new(3, _t1, _t2, any_fn(self, (void *)PlayState_onSupport), NULL, NULL, NULL)));
		(AS3_NN(FlxButton *, self->_support)->scrollFactor)->x = 0;
		(AS3_NN(FlxButton *, self->_support)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)self->_support);
		_loc7_ = (_t3 = AS3_INT((AS3_NN(FlxButton *, self->_support)->x + 100)), _t4 = _loc3_, _t5 = FlxSprite_new(self->ImgPanelStumble, 0, 0, false, false, 0, 0, 0), FlxButton_new(_t3, _t4, _t5, any_fn(self, (void *)PlayState_onStumble), NULL, NULL, NULL));
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->x = 0;
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc7_);
		_loc7_ = (_t6 = AS3_INT((AS3_NN(FlxButton *, _loc7_)->x + 16)), _t7 = _loc3_, _t8 = FlxSprite_new(self->ImgPanelDigg, 0, 0, false, false, 0, 0, 0), FlxButton_new(_t6, _t7, _t8, any_fn(self, (void *)PlayState_onDigg), NULL, NULL, NULL));
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->x = 0;
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc7_);
		_loc7_ = (_t9 = AS3_INT((AS3_NN(FlxButton *, _loc7_)->x + 16)), _t10 = _loc3_, _t11 = FlxSprite_new(self->ImgPanelReddit, 0, 0, false, false, 0, 0, 0), FlxButton_new(_t9, _t10, _t11, any_fn(self, (void *)PlayState_onReddit), NULL, NULL, NULL));
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->x = 0;
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc7_);
		_loc7_ = (_t12 = AS3_INT((AS3_NN(FlxButton *, _loc7_)->x + 16)), _t13 = (int32_t)(uint32_t)(((int64_t)_loc3_ + 1)), _t14 = FlxSprite_new(self->ImgPanelDelicious, 0, 0, false, false, 0, 0, 0), FlxButton_new(_t12, _t13, _t14, any_fn(self, (void *)PlayState_onDelicious), NULL, NULL, NULL));
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->x = 0;
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc7_);
		_loc7_ = (_t15 = AS3_INT((AS3_NN(FlxButton *, _loc7_)->x + 15)), _t16 = _loc3_, _t17 = FlxSprite_new(self->ImgPanelTwitter, 0, 0, false, false, 0, 0, 0), FlxButton_new(_t15, _t16, _t17, any_fn(self, (void *)PlayState_onTwitter), NULL, NULL, NULL));
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->x = 0;
		(AS3_NN(FlxButton *, _loc7_)->scrollFactor)->y = 0;
		FlxState_add((FlxState *)self, (FlxCore *)_loc7_);
		FlxG_setCursor(self->ImgCursor);
		FlxG_resetKeys();
		if (FlxG_kong != NULL) {
			dyn_callv_site(&_dx2, &PlayState_class, dyn_get_site(&_dx1, &PlayState_class, AS3_NN(FlxKong *, FlxG_kong)->API, "stats"), "submitArray", 1, (Any[]){any_obj(LIST(any_obj(Dict_of(2, "name", any_str("Best Run"), "value", any_num(_loc6_))), any_obj(Dict_of(2, "name", any_str("Total Distance"), "value", any_num(_loc6_))), any_obj(Dict_of(2, "name", any_str("Last Time"), "value", any_str(self->_epitaph))), any_obj(Dict_of(2, "name", any_str("Body Count"), "value", any_num(1)))))});
		}
	}
}

void PlayState_on10(PlayState *self)
{
	AS3_SELF(self);
	PlayState_paypal((PlayState *)self, 10);
}

void PlayState_onQ(PlayState *self)
{
	AS3_SELF(self);
	PlayState_paypal((PlayState *)self, 0);
}

void PlayState_paypal(PlayState *self, int32_t param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = AS3_CAT("https://www.paypal.com/cgi-bin/webscr?cmd=_xclick&business=", pkgfn_encodeURIComponent_call("donate@flixel.org"), "&item_name=", pkgfn_encodeURIComponent_call("Thank you for supporting Canabalt!"));
	if (param1 > 0) {
		_loc2_ = AS3_CAT(_loc2_, AS3_CAT("&currency_code=USD&amount=", as3_num_str(param1)));
	}
	FlxG_openURL(_loc2_);
}

void PlayState_onSupport(PlayState *self)
{
	FlxButton *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _t1;
	FlxSprite *_t2;
	int32_t _t3;
	int32_t _t4;
	FlxSprite *_t5;
	int32_t _t6;
	int32_t _t7;
	FlxSprite *_t8;
	int32_t _t9;
	int32_t _t10;
	FlxSprite *_t11;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = (int32_t)(uint32_t)(((int64_t)FlxG_height - 15));
	_loc1_ = (_t1 = _loc2_, _t2 = FlxSprite_new(self->Img1, 0, 0, false, false, 0, 0, 0), FlxButton_new(3, _t1, _t2, any_fn(self, (void *)PlayState_on1), NULL, NULL, NULL));
	(AS3_NN(FlxButton *, _loc1_)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, _loc1_)->scrollFactor)->y = 0;
	FlxState_add((FlxState *)self, (FlxCore *)_loc1_);
	_loc1_ = (_t3 = AS3_INT((AS3_NN(FlxButton *, _loc1_)->x + 25)), _t4 = _loc2_, _t5 = FlxSprite_new(self->Img3, 0, 0, false, false, 0, 0, 0), FlxButton_new(_t3, _t4, _t5, any_fn(self, (void *)PlayState_on3), NULL, NULL, NULL));
	(AS3_NN(FlxButton *, _loc1_)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, _loc1_)->scrollFactor)->y = 0;
	FlxState_add((FlxState *)self, (FlxCore *)_loc1_);
	_loc1_ = (_t6 = AS3_INT((AS3_NN(FlxButton *, _loc1_)->x + 25)), _t7 = _loc2_, _t8 = FlxSprite_new(self->Img10, 0, 0, false, false, 0, 0, 0), FlxButton_new(_t6, _t7, _t8, any_fn(self, (void *)PlayState_on10), NULL, NULL, NULL));
	(AS3_NN(FlxButton *, _loc1_)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, _loc1_)->scrollFactor)->y = 0;
	FlxState_add((FlxState *)self, (FlxCore *)_loc1_);
	_loc1_ = (_t9 = AS3_INT((AS3_NN(FlxButton *, _loc1_)->x + 25)), _t10 = _loc2_, _t11 = FlxSprite_new(self->ImgQ, 0, 0, false, false, 0, 0, 0), FlxButton_new(_t9, _t10, _t11, any_fn(self, (void *)PlayState_onQ), NULL, NULL, NULL));
	(AS3_NN(FlxButton *, _loc1_)->scrollFactor)->x = 0;
	(AS3_NN(FlxButton *, _loc1_)->scrollFactor)->y = 0;
	FlxState_add((FlxState *)self, (FlxCore *)_loc1_);
	AS3_NN(FlxButton *, self->_support)->visible = false;
	FlxG_resetKeys();
}

bool PlayState_inited;
void PlayState_static_init(void)
{
	if (PlayState_inited)
		return;
	PlayState_inited = true;
	FlxState_static_init();
}
