package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class Obstacle extends OldSprite
   {
      
      private var ImgObstacles:String = "/_assets/86_com.adamatomic.Canabalt.Obstacle_ImgObstacles.png";
      
      private var _p:Player;
      
      private var SndOb1:String = "/_assets/32_com.adamatomic.Canabalt.Obstacle_SndOb1_com.adamatomic.Canabalt.Obstacle_SndOb1.mp3";
      
      private var SndOb2:String = "/_assets/31_com.adamatomic.Canabalt.Obstacle_SndOb2_com.adamatomic.Canabalt.Obstacle_SndOb2.mp3";
      
      private var SndOb3:String = "/_assets/33_com.adamatomic.Canabalt.Obstacle_SndOb3_com.adamatomic.Canabalt.Obstacle_SndOb3.mp3";
      
      private var ImgObstacles2:String = "/_assets/108_com.adamatomic.Canabalt.Obstacle_ImgObstacles2.png";
      
      public function Obstacle(param1:int, param2:int, param3:Player, param4:Boolean = false)
      {
         super(param4 ? ImgObstacles2 : ImgObstacles,param1,param2,true);
         randomFrame();
         width = 12;
         height = 2;
         offset.x = 1;
         offset.y = 12;
         y -= height;
         _p = param3;
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         if(!dead && overlaps(_p))
         {
            _p.stumble();
            _p.velocity.x *= 0.7;
            _loc1_ = Math.random() * 3;
            switch(_loc1_)
            {
               case 0:
                  FlxG.play(SndOb1, 1, false, false);
                  break;
               case 1:
                  FlxG.play(SndOb2, 1, false, false);
                  break;
               case 2:
                  FlxG.play(SndOb3, 1, false, false);
            }
            velocity.x = _p.velocity.x + Math.random() * 100 - 50;
            velocity.y = -120;
            acceleration.y = 320;
            kill();
         }
         super.update();
      }
      
      override public function hitFloor() : Boolean
      {
         velocity.y = -velocity.y / 4;
         return true;
      }
      
      override public function kill() : void
      {
         dead = true;
         flicker(0);
         angularVelocity = Math.random() * 720 - 360;
      }
   }
}

