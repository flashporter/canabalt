package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class Jet extends OldSprite
   {
      
      private var SndFlyby:String = "/_assets/8_com.adamatomic.Canabalt.Jet_SndFlyby_com.adamatomic.Canabalt.Jet_SndFlyby.mp3";
      
      private var _timer:Number;
      
      private var _limit:Number;
      
      private var ImgJet:String = "/_assets/88_com.adamatomic.Canabalt.Jet_ImgJet.png";
      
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
            ;
            FlxG.play(SndFlyby, 1, false, false);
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

