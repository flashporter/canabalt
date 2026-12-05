package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.*;
   
   public class PlayState extends FlxState
   {
      
      private var _player:Player;
      
      private var ImgMothership:Class = PlayState_ImgMothership;
      
      private var ImgPanelDelicious:Class = PlayState_ImgPanelDelicious;
      
      private var Img10:Class = PlayState_Img10;
      
      private var ImgSmoke:Class = PlayState_ImgSmoke;
      
      private var ImgQ:Class = PlayState_ImgQ;
      
      private var ImgPanelTwitter:Class = PlayState_ImgPanelTwitter;
      
      private var _support:FlxButton;
      
      private var _distText2:FlxText;
      
      private var _distText3:FlxText;
      
      private var _seqB:Sequence;
      
      private var _gameover:Number;
      
      private var _epitaph:String;
      
      private var ImgPanelStumble:Class = PlayState_ImgPanelStumble;
      
      private var ImgGameOver:Class = PlayState_ImgGameOver;
      
      private var SndCrumble:Class = PlayState_SndCrumble;
      
      private var _seqA:Sequence;
      
      private var ImgBackground:Class = PlayState_ImgBackground;
      
      private var ImgMidground1:Class = PlayState_ImgMidground1;
      
      private var ImgMidground2:Class = PlayState_ImgMidground2;
      
      private var _shardsA:FlxArray;
      
      private var _shardsB:FlxArray;
      
      private var ImgCursor:Class = PlayState_ImgCursor;
      
      private var ImgPanelReddit:Class = PlayState_ImgPanelReddit;
      
      private var _distText:FlxText;
      
      private var ImgPanelDigg:Class = PlayState_ImgPanelDigg;
      
      private var _focus:FlxSprite;
      
      private var ImgGirder1:Class = PlayState_ImgGirder1;
      
      private var ImgGirder2:Class = PlayState_ImgGirder2;
      
      private var Img3:Class = PlayState_Img3;
      
      private var Img5:Class = PlayState_Img5;
      
      private var ImgPanelSupport:Class = PlayState_ImgPanelSupport;
      
      private var _smoke:FlxArray;
      
      private var Img1:Class = PlayState_Img1;
      
      public function PlayState()
      {
         var _loc1_:uint = 0;
         var _loc2_:FlxSprite = null;
         var _loc3_:FlxEmitter = null;
         var _loc4_:FlxArray = null;
         var _loc5_:BG = null;
         var _loc8_:uint = 0;
         super();
         _loc2_ = new FlxSprite(null,0,0,false,false,FlxG.width,FlxG.height,4289769663);
         _loc2_.scrollFactor.x = 0;
         _loc2_.scrollFactor.y = 0;
         add(_loc2_);
         _loc2_ = new FlxSprite(ImgMothership,800,0);
         _loc2_.scrollFactor.x = 0.01;
         _loc2_.scrollFactor.y = 0;
         add(_loc2_);
         _smoke = new FlxArray();
         _loc1_ = 0;
         while(_loc1_ < 5)
         {
            _loc4_ = new FlxArray();
            _loc8_ = 0;
            while(_loc8_ < 100)
            {
               _loc2_ = new FlxSprite(ImgSmoke);
               _loc2_.scrollFactor.x = 0.1;
               _loc2_.scrollFactor.y = 0.05;
               add(_loc2_);
               _loc4_.add(_loc2_);
               _loc8_++;
            }
            _loc3_ = new FlxEmitter(0,0,0,0,_loc4_,0.15,-2,1,-6,-18,0,0,0,0);
            add(_loc3_);
            _smoke.add(_loc3_);
            _loc1_++;
         }
         add(new com.adamatomic.Canabalt.Walker(_smoke));
         add(new com.adamatomic.Canabalt.Walker(_smoke));
         _loc5_ = new BG(ImgBackground,0,12);
         _loc5_.scrollFactor.x = 0.15;
         _loc5_.scrollFactor.y = 0.1;
         add(_loc5_);
         _loc5_ = new BG(ImgBackground,480,12);
         _loc5_.scrollFactor.x = 0.15;
         _loc5_.scrollFactor.y = 0.1;
         add(_loc5_);
         _loc5_ = new BG(ImgMidground1,0,42);
         _loc5_.scrollFactor.x = 0.4;
         _loc5_.scrollFactor.y = 0.2;
         add(_loc5_);
         _loc5_ = new BG(ImgMidground2,480,42);
         _loc5_.scrollFactor.x = 0.4;
         _loc5_.scrollFactor.y = 0.2;
         add(_loc5_);
         add(new Jet());
         _focus = new FlxSprite(null,0,0,false,false,1,1);
         FlxG.follow(_focus,15);
         FlxG.followBounds(0,0,int.MAX_VALUE,320);
         FlxG.followAdjust(1.5);
         _player = new Player();
         var _loc6_:uint = 50;
         var _loc7_:uint = 4;
         _shardsA = new FlxArray();
         _loc1_ = 0;
         while(_loc1_ < _loc6_)
         {
            _shardsA.add(new Shard());
            _loc1_++;
         }
         _shardsB = new FlxArray();
         _loc1_ = 0;
         while(_loc1_ < _loc6_)
         {
            _shardsB.add(new Shard());
            _loc1_++;
         }
         Sequence.curIndex = 0;
         Sequence.nextIndex = 3 + Math.random() * 3;
         Sequence.nextType = 1;
         _seqA = this.add(new Sequence(_player,_shardsA,_shardsB)) as Sequence;
         _seqB = this.add(new Sequence(_player,_shardsA,_shardsB)) as Sequence;
         _seqA.init(_seqB);
         _seqB.init(_seqA);
         _loc1_ = 0;
         while(_loc1_ < _loc6_)
         {
            add(_shardsA[_loc1_]);
            add(_shardsB[_loc1_]);
            _loc1_++;
         }
         this.add(_player);
         _loc5_ = new BG(ImgGirder1,3000,0,true);
         _loc5_.scrollFactor.x = 3;
         _loc5_.scrollFactor.y = 1.5;
         add(_loc5_);
         _loc5_ = new BG(ImgGirder2,3000,0,true);
         _loc5_.scrollFactor.x = 4;
         _loc5_.scrollFactor.y = 1.5;
         add(_loc5_);
         _distText2 = this.add(new FlxText(FlxG.width - 80,1,80,50,"",3487037,null,8,"right")) as FlxText;
         _distText2.scrollFactor.x = 0;
         _distText2.scrollFactor.y = 0;
         _distText3 = this.add(new FlxText(FlxG.width - 79,1,80,50,"",3487037,null,8,"right")) as FlxText;
         _distText3.scrollFactor.x = 0;
         _distText3.scrollFactor.y = 0;
         _distText = this.add(new FlxText(FlxG.width - 80,0,80,50,"",16777215,null,8,"right")) as FlxText;
         _distText.scrollFactor.x = 0;
         _distText.scrollFactor.y = 0;
         FlxG.quake(0.01,3);
         _gameover = 0;
         FlxG.play(SndCrumble);
      }
      
      private function onDelicious() : void
      {
         FlxG.openURL("http://delicious.com/save?v=5&amp;noui&amp;jump=close&amp;url=" + encodeURIComponent("http://adamatomic.com/canabalt") + "&amp;title=Canabalt");
      }
      
      private function onTwitter() : void
      {
         _epitaph = _epitaph.replace("your","my");
         _epitaph = _epitaph.replace("You","I");
         _epitaph = _epitaph.replace("."," in Canabalt. http://bit.ly/qz8HT");
         FlxG.openURL("http://twitter.com/home?status=" + encodeURIComponent(_epitaph));
      }
      
      private function onReddit() : void
      {
         FlxG.openURL("http://www.reddit.com/submit?url=" + encodeURIComponent("http://adamatomic.com/canabalt"));
      }
      
      private function onStumble() : void
      {
         FlxG.openURL("http://www.stumbleupon.com/submit?url=" + encodeURIComponent("http://adamatomic.com/canabalt"));
      }
      
      private function on3() : void
      {
         paypal(3);
      }
      
      private function onDigg() : void
      {
         FlxG.openURL("http://digg.com/submit?url=" + encodeURIComponent("http://adamatomic.com/canabalt") + "&title=Canabalt");
      }
      
      private function on1() : void
      {
         paypal(1);
      }
      
      override public function update() : void
      {
         var _loc3_:int = 0;
         var _loc4_:FlxSprite = null;
         var _loc5_:FlxText = null;
         var _loc6_:int = 0;
         var _loc7_:FlxButton = null;
         if(_gameover > 0)
         {
            _gameover += FlxG.elapsed;
         }
         if(_gameover > 0.35 && (FlxG.kA || FlxG.kB || FlxG.kMouse && (FlxG.mouse.y + FlxG.scroll.y < FlxG.height - 32 || FlxG.mouse.x + FlxG.scroll.x > FlxG.width / 2)))
         {
            FlxG.switchState(PlayState);
         }
         _focus.x = _player.x + FlxG.width * 0.5;
         _focus.y = _player.y + FlxG.height * 0.18 + (_player._onFloor ? 0 : 20);
         var _loc1_:Boolean = _player.dead;
         super.update();
         FlxG.collideArray(_seqA.blocks,_player);
         FlxG.collideArray(_seqB.blocks,_player);
         FlxG.collideArrays(_seqA.blocks,_shardsA);
         FlxG.collideArrays(_seqA.blocks,_shardsB);
         FlxG.collideArrays(_seqB.blocks,_shardsA);
         FlxG.collideArrays(_seqB.blocks,_shardsB);
         var _loc2_:String = int(_player.x / 10) + "m";
         _distText.setText(_loc2_);
         _distText2.setText(_loc2_);
         _distText3.setText(_loc2_);
         if(_player.dead && !_loc1_)
         {
            _gameover = 0.01;
            _loc3_ = 42;
            _loc4_ = new FlxSprite(null,0,_loc3_ + 35,false,false,FlxG.width,32,4281677117);
            _loc4_.scrollFactor.x = 0;
            _loc4_.scrollFactor.y = 0;
            add(_loc4_);
            _loc4_ = new FlxSprite(null,0,_loc3_ + 67,false,false,FlxG.width,1,4294967295);
            _loc4_.scrollFactor.x = 0;
            _loc4_.scrollFactor.y = 0;
            add(_loc4_);
            _loc4_ = new FlxSprite(null,0,FlxG.height - 18,false,false,FlxG.width,18,4281677117);
            _loc4_.scrollFactor.x = 0;
            _loc4_.scrollFactor.y = 0;
            add(_loc4_);
            _loc4_ = new FlxSprite(ImgGameOver,(FlxG.width - 390) / 2,_loc3_);
            _loc4_.scrollFactor.x = 0;
            _loc4_.scrollFactor.y = 0;
            add(_loc4_);
            _loc6_ = _player.x / 10;
            _epitaph = "You ran " + _loc6_ + "m before " + _player.epitaph;
            _loc5_ = new FlxText(0,_loc3_ + 50,FlxG.width,20,_epitaph,16777215,null,8,"center");
            _loc5_.scrollFactor.x = 0;
            _loc5_.scrollFactor.y = 0;
            add(_loc5_);
            _loc5_ = new FlxText(0,FlxG.height - 15,FlxG.width - 3,20,"Jump to retry your daring escape.",16777215,null,8,"right");
            _loc5_.scrollFactor.x = 0;
            _loc5_.scrollFactor.y = 0;
            add(_loc5_);
            _distText.visible = false;
            _distText2.visible = false;
            _distText3.visible = false;
            _loc3_ = FlxG.height - 15;
            _support = new FlxButton(3,_loc3_,new FlxSprite(ImgPanelSupport),onSupport);
            _support.scrollFactor.x = 0;
            _support.scrollFactor.y = 0;
            add(_support);
            _loc7_ = new FlxButton(_support.x + 100,_loc3_,new FlxSprite(ImgPanelStumble),onStumble);
            _loc7_.scrollFactor.x = 0;
            _loc7_.scrollFactor.y = 0;
            add(_loc7_);
            _loc7_ = new FlxButton(_loc7_.x + 16,_loc3_,new FlxSprite(ImgPanelDigg),onDigg);
            _loc7_.scrollFactor.x = 0;
            _loc7_.scrollFactor.y = 0;
            add(_loc7_);
            _loc7_ = new FlxButton(_loc7_.x + 16,_loc3_,new FlxSprite(ImgPanelReddit),onReddit);
            _loc7_.scrollFactor.x = 0;
            _loc7_.scrollFactor.y = 0;
            add(_loc7_);
            _loc7_ = new FlxButton(_loc7_.x + 16,_loc3_ + 1,new FlxSprite(ImgPanelDelicious),onDelicious);
            _loc7_.scrollFactor.x = 0;
            _loc7_.scrollFactor.y = 0;
            add(_loc7_);
            _loc7_ = new FlxButton(_loc7_.x + 15,_loc3_,new FlxSprite(ImgPanelTwitter),onTwitter);
            _loc7_.scrollFactor.x = 0;
            _loc7_.scrollFactor.y = 0;
            add(_loc7_);
            FlxG.setCursor(ImgCursor);
            FlxG.resetKeys();
            if(FlxG.kong)
            {
               FlxG.kong.API.stats.submitArray([{
                  "name":"Best Run",
                  "value":_loc6_
               },{
                  "name":"Total Distance",
                  "value":_loc6_
               },{
                  "name":"Last Time",
                  "value":_epitaph
               },{
                  "name":"Body Count",
                  "value":1
               }]);
            }
         }
      }
      
      private function on10() : void
      {
         paypal(10);
      }
      
      private function onQ() : void
      {
         paypal(0);
      }
      
      private function paypal(param1:int) : void
      {
         var _loc2_:String = "https://www.paypal.com/cgi-bin/webscr?cmd=_xclick&business=" + encodeURIComponent("donate@flixel.org") + "&item_name=" + encodeURIComponent("Thank you for supporting Canabalt!");
         if(param1 > 0)
         {
            _loc2_ += "&currency_code=USD&amount=" + param1;
         }
         FlxG.openURL(_loc2_);
      }
      
      private function onSupport() : void
      {
         var _loc1_:FlxButton = null;
         var _loc2_:int = FlxG.height - 15;
         _loc1_ = new FlxButton(3,_loc2_,new FlxSprite(Img1),on1);
         _loc1_.scrollFactor.x = 0;
         _loc1_.scrollFactor.y = 0;
         add(_loc1_);
         _loc1_ = new FlxButton(_loc1_.x + 25,_loc2_,new FlxSprite(Img3),on3);
         _loc1_.scrollFactor.x = 0;
         _loc1_.scrollFactor.y = 0;
         add(_loc1_);
         _loc1_ = new FlxButton(_loc1_.x + 25,_loc2_,new FlxSprite(Img10),on10);
         _loc1_.scrollFactor.x = 0;
         _loc1_.scrollFactor.y = 0;
         add(_loc1_);
         _loc1_ = new FlxButton(_loc1_.x + 25,_loc2_,new FlxSprite(ImgQ),onQ);
         _loc1_.scrollFactor.x = 0;
         _loc1_.scrollFactor.y = 0;
         add(_loc1_);
         _support.visible = false;
         FlxG.resetKeys();
      }
   }
}

