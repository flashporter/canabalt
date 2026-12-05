package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.Array;
   import org.flixel.OldEmitter;
   import org.flixel.FlxG;
   import org.flixel.OldLayer;
   import org.flixel.FlxSprite;
   
   public class Window extends OldSprite
   {
      
      public static const w:uint = 2;
      
      private var _shards:OldEmitter;
      
      private var _player:Player;
      
      private var SndWindow1:String = "/_assets/25_com.adamatomic.Canabalt.Window_SndWindow1_com.adamatomic.Canabalt.Window_SndWindow1.mp3";
      
      private var SndWindow2:String = "/_assets/24_com.adamatomic.Canabalt.Window_SndWindow2_com.adamatomic.Canabalt.Window_SndWindow2.mp3";
      
      public function Window(param1:int, param2:int, param3:uint, param4:OldLayer, param5:Player, param6:Array)
      {
         super(null,param1,param2 - param3,false,false,w,param3,4294967295);
         width = 32;
         _player = param5;
         _shards = param4.add(new OldEmitter(x,y,width,height,param6,-3,0,0,0,0,-720,720,500,0,null,0,false,param4)) as OldEmitter;
      }
      
      override public function update() : void
      {
         var _loc1_:Number = NaN;
         if(overlaps(_player))
         {
            if(Math.random() < 0.5)
            {
               FlxG.play(SndWindow1, 0.35, false, false);
            }
            else
            {
               FlxG.play(SndWindow2, 0.35, false, false);
            }
            exists = false;
            _shards.minVelocity.x = _player.velocity.x / 2;
            _shards.maxVelocity.x = _shards.minVelocity.x * 3;
            _loc1_ = _player.velocity.y;
            if(_loc1_ > 0)
            {
               _loc1_ = 0;
            }
            _shards.minVelocity.y = _player.velocity.y / 2 - Math.random() * 40;
            _shards.maxVelocity.y = _shards.minVelocity.y * 3;
            ;
         }
      }
   }
}

