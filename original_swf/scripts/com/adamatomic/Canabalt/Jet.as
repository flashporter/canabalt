package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   
   public class Jet extends FlxSprite
   {
      
      private var SndFlyby:Class = Jet_SndFlyby;
      
      private var _timer:Number;
      
      private var _limit:Number;
      
      private var ImgJet:Class = Jet_ImgJet;
      
      public function Jet()
      {
         super(ImgJet,-500);
         scrollFactor.x = 0;
         scrollFactor.y = 0.3;
         _timer = 0;
         _limit = 12 + Math.random() * 4;
         velocity.x = -1200;
      }
      
      override public function update() : void
      {
         _timer += FlxG.elapsed;
         if(_timer > _limit)
         {
            x = 960;
            y = -20 + Math.random() * 80;
            FlxG.quake(0.015,1.5);
            FlxG.play(SndFlyby);
            _timer = 0;
            _limit = 10 + Math.random() * 20;
         }
         if(x < -width)
         {
            return;
         }
         super.update();
      }
   }
}

