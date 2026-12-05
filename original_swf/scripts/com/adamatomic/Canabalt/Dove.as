package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   
   public class Dove extends FlxSprite
   {
      
      private var _player:Player;
      
      private const _radius:uint = 128;
      
      private var SndFlap1:Class = Dove_SndFlap1;
      
      private var SndFlap2:Class = Dove_SndFlap2;
      
      private var SndFlap3:Class = Dove_SndFlap3;
      
      private var _trigger:int;
      
      private var ImgDove:Class = Dove_ImgDove;
      
      private var _flaps:FlxArray;
      
      public function Dove(param1:int, param2:int, param3:Player, param4:int)
      {
         super(ImgDove,param1,param2,true,true);
         _player = param3;
         _trigger = param4 + Math.random() * (param1 - param4) * 0.5;
         addAnimation("idle",[3]);
         var _loc5_:uint = Math.random() * 3;
         addAnimation("fly",[_loc5_,(_loc5_ + 1) % 3,(_loc5_ + 2) % 3],15);
         facing = Math.random() > 0.5 ? LEFT : RIGHT;
         play("idle");
         _flaps = new FlxArray();
         _flaps.push(SndFlap1);
         _flaps.push(SndFlap2);
         _flaps.push(SndFlap3);
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         if(_player.x > _trigger)
         {
            if(velocity.y == 0)
            {
               if(Math.random() < 0.5)
               {
                  FlxG.play(FlxArray.getRandom(_flaps) as Class);
               }
               play("fly");
               velocity.y = -50 - Math.random() * 50;
               acceleration.y = -50 - Math.random() * 300;
               _loc1_ = Math.random() * 300;
               acceleration.x = facing == LEFT ? _loc1_ : -_loc1_;
            }
            super.update();
         }
      }
   }
}

