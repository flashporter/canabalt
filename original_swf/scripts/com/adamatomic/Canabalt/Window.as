package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxEmitter;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxLayer;
   import com.adamatomic.flixel.FlxSprite;
   
   public class Window extends FlxSprite
   {
      
      public static const w:uint = 2;
      
      private var _shards:FlxEmitter;
      
      private var _player:Player;
      
      private var SndWindow1:Class = Window_SndWindow1;
      
      private var SndWindow2:Class = Window_SndWindow2;
      
      public function Window(param1:int, param2:int, param3:uint, param4:FlxLayer, param5:Player, param6:FlxArray)
      {
         super(null,param1,param2 - param3,false,false,w,param3,4294967295);
         width = 32;
         _player = param5;
         _shards = param4.add(new FlxEmitter(x,y,width,height,param6,-3,0,0,0,0,-720,720,500,0,null,0,false,param4)) as FlxEmitter;
      }
      
      override public function update() : void
      {
         var _loc1_:Number = NaN;
         if(overlaps(_player))
         {
            if(Math.random() < 0.5)
            {
               FlxG.play(SndWindow1,0.35);
            }
            else
            {
               FlxG.play(SndWindow2,0.35);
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
            _shards.reset();
         }
      }
   }
}

