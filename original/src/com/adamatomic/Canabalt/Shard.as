package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.Array;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class Shard extends OldSprite
   {
      
      private var _s:Array;
      
      private var SndGlass1:String = "/_assets/23_com.adamatomic.Canabalt.Shard_SndGlass1_com.adamatomic.Canabalt.Shard_SndGlass1.mp3";
      
      private var SndGlass2:String = "/_assets/22_com.adamatomic.Canabalt.Shard_SndGlass2_com.adamatomic.Canabalt.Shard_SndGlass2.mp3";
      
      public function Shard()
      {
         super(null,-100,-100,false,false,Math.random() * 4 + 1,Math.random() * 4 + 1,4294967295);
         _s = [];
         _s.push(SndGlass1);
         _s.push(SndGlass2);
      }
      
      override public function hitFloor() : Boolean
      {
         if(width + height > 6 && velocity.y > 150)
         {
            FlxG.play(OldArray.getRandom(_s), 0.5, false, false);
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

