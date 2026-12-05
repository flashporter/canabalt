package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   
   public class Shard extends FlxSprite
   {
      
      private var _s:FlxArray;
      
      private var SndGlass1:Class = Shard_SndGlass1;
      
      private var SndGlass2:Class = Shard_SndGlass2;
      
      public function Shard()
      {
         super(null,-100,-100,false,false,Math.random() * 4 + 1,Math.random() * 4 + 1,4294967295);
         _s = new FlxArray();
         _s.push(SndGlass1);
         _s.push(SndGlass2);
      }
      
      override public function hitFloor() : Boolean
      {
         if(width + height > 6 && velocity.y > 150)
         {
            FlxG.play(FlxArray.getRandom(_s) as Class,0.5);
         }
         velocity.y = -velocity.y * 0.35;
         velocity.x *= 0.65;
         angularVelocity = Math.random() * 1140 - 720;
         return true;
      }
      
      override public function update() : void
      {
         if(y > FlxG.height * 2)
         {
            exists = false;
         }
         super.update();
      }
   }
}

