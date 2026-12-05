package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   
   public class Obstacle extends FlxSprite
   {
      
      private var ImgObstacles:Class = Obstacle_ImgObstacles;
      
      private var _p:Player;
      
      private var SndOb1:Class = Obstacle_SndOb1;
      
      private var SndOb2:Class = Obstacle_SndOb2;
      
      private var SndOb3:Class = Obstacle_SndOb3;
      
      private var ImgObstacles2:Class = Obstacle_ImgObstacles2;
      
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
                  FlxG.play(SndOb1);
                  break;
               case 1:
                  FlxG.play(SndOb2);
                  break;
               case 2:
                  FlxG.play(SndOb3);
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

