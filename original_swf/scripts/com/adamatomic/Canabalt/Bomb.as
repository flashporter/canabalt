package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.*;
   
   public class Bomb extends FlxSprite
   {
      
      private var ImgBomb:Class = Bomb_ImgBomb;
      
      private var _e:FlxEmitter;
      
      private var SndBombHit:Class = Bomb_SndBombHit;
      
      private var _en:FlxArray;
      
      private var _p:Player;
      
      private var SndBombExplode:Class = Bomb_SndBombExplode;
      
      private var SndBombPre:Class = Bomb_SndBombPre;
      
      private var _y:int;
      
      private var _s:Sequence;
      
      private var SndBombLaunch:Class = Bomb_SndBombLaunch;
      
      public function Bomb(param1:int, param2:int, param3:Player, param4:FlxArray, param5:Sequence)
      {
         super(ImgBomb,param1,-64);
         _y = param2 - 24;
         _p = param3;
         _en = param4;
         _s = param5;
         x -= width / 2;
         height = 48;
         offset.y = 16;
         velocity.y = 800;
         FlxG.play(SndBombLaunch,0.35);
      }
      
      public function add(param1:FlxEmitter) : void
      {
         _e = param1;
      }
      
      override public function update() : void
      {
         var _loc1_:uint = 0;
         if(y <= -64)
         {
            if(_p.x > x - 480)
            {
               FlxG.play(SndBombPre);
            }
         }
         if(_p.x > x - 480)
         {
            super.update();
         }
         if(velocity.y > 0)
         {
            if(y > _y)
            {
               velocity.y = 0;
               y = _y;
               angularVelocity = Math.random() * 120 - 60;
               angularDrag = Math.abs(angularVelocity);
               _e.reset();
               FlxG.quake(0.065,0.15);
               _loc1_ = 0;
               while(_loc1_ < _en.length)
               {
                  _en[_loc1_].x = x - 16 + _loc1_ * 8;
                  _en[_loc1_].y = _y + 12 + Math.random() * 8;
                  _en[_loc1_].randomFrame();
                  _loc1_++;
               }
               FlxG.play(SndBombHit);
            }
         }
         else if(overlaps(_p))
         {
            FlxG.play(SndBombExplode);
            _p.y = 400;
            _p.epitaph = "turning into a fine mist.";
            _s.aftermath();
         }
      }
   }
}

