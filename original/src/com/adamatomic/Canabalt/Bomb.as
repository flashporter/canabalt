package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.*;
   
   public class Bomb extends OldSprite
   {
      
      private var ImgBomb:String = "/_assets/92_com.adamatomic.Canabalt.Bomb_ImgBomb.png";
      
      private var _e:OldEmitter;
      
      private var SndBombHit:String = "/_assets/28_com.adamatomic.Canabalt.Bomb_SndBombHit_com.adamatomic.Canabalt.Bomb_SndBombHit.mp3";
      
      private var _en:Array;
      
      private var _p:Player;
      
      private var SndBombExplode:String = "/_assets/29_com.adamatomic.Canabalt.Bomb_SndBombExplode_com.adamatomic.Canabalt.Bomb_SndBombExplode.mp3";
      
      private var SndBombPre:String = "/_assets/27_com.adamatomic.Canabalt.Bomb_SndBombPre_com.adamatomic.Canabalt.Bomb_SndBombPre.mp3";
      
      private var _y:int;
      
      private var _s:Sequence;
      
      private var SndBombLaunch:String = "/_assets/26_com.adamatomic.Canabalt.Bomb_SndBombLaunch_com.adamatomic.Canabalt.Bomb_SndBombLaunch.mp3";
      
      public function Bomb(param1:int, param2:int, param3:Player, param4:Array, param5:Sequence)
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
         FlxG.play(SndBombLaunch, 0.35, false, false);
      }
      
      public function add(param1:OldEmitter) : void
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
               FlxG.play(SndBombPre, 1, false, false);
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
               ;
               ;
               _loc1_ = 0;
               while(_loc1_ < _en.length)
               {
                  _en[_loc1_].x = x - 16 + _loc1_ * 8;
                  _en[_loc1_].y = _y + 12 + Math.random() * 8;
                  _en[_loc1_].randomFrame();
                  _loc1_++;
               }
               FlxG.play(SndBombHit, 1, false, false);
            }
         }
         else if(overlaps(_p))
         {
            FlxG.play(SndBombExplode, 1, false, false);
            _p.y = 400;
            _p.epitaph = "turning into a fine mist.";
            _s.aftermath();
         }
      }
   }
}

