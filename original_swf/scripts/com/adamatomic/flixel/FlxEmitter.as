package com.adamatomic.flixel
{
   import flash.geom.Point;
   
   public class FlxEmitter extends FlxCore
   {
      
      public var maxVelocity:Point;
      
      private var _maxRotation:Number;
      
      private var _delay:Number;
      
      private var _sprites:FlxArray;
      
      private var _gravity:Number;
      
      private var _minRotation:Number;
      
      private var _drag:Number;
      
      private var _particle:uint;
      
      private var _timer:Number;
      
      public var minVelocity:Point;
      
      public function FlxEmitter(param1:Number, param2:Number, param3:uint, param4:uint, param5:FlxArray = null, param6:Number = -1, param7:Number = -100, param8:Number = 100, param9:Number = -100, param10:Number = 100, param11:Number = -360, param12:Number = 360, param13:Number = 500, param14:Number = 0, param15:Class = null, param16:uint = 0, param17:Boolean = false, param18:FlxLayer = null)
      {
         var _loc19_:uint = 0;
         super();
         visible = false;
         x = param1;
         y = param2;
         width = param3;
         height = param4;
         minVelocity = new Point(param7,param9);
         maxVelocity = new Point(param8,param10);
         _minRotation = param11;
         _maxRotation = param12;
         _gravity = param13;
         _drag = param14;
         _delay = param6;
         if(param15 != null)
         {
            _sprites = new FlxArray();
            _loc19_ = 0;
            while(_loc19_ < param16)
            {
               if(param17)
               {
                  (_sprites.add(new FlxSprite(param15,0,0,true)) as FlxSprite).randomFrame();
               }
               else
               {
                  _sprites.add(new FlxSprite(param15));
               }
               _loc19_++;
            }
            _loc19_ = 0;
            while(_loc19_ < _sprites.length)
            {
               if(param18 == null)
               {
                  FlxG.state.add(_sprites[_loc19_]);
               }
               else
               {
                  param18.add(_sprites[_loc19_]);
               }
               _loc19_++;
            }
         }
         else
         {
            _sprites = param5;
         }
         kill();
         if(_delay > 0)
         {
            reset();
         }
      }
      
      public function emit() : void
      {
         var _loc1_:FlxSprite = _sprites[_particle];
         _loc1_.exists = true;
         _loc1_.x = x - (_loc1_.width >> 1);
         if(width != 0)
         {
            _loc1_.x += Math.random() * width;
         }
         _loc1_.y = y - (_loc1_.height >> 1);
         if(height != 0)
         {
            _loc1_.y += Math.random() * height;
         }
         _loc1_.velocity.x = minVelocity.x;
         if(minVelocity.x != maxVelocity.x)
         {
            _loc1_.velocity.x += Math.random() * (maxVelocity.x - minVelocity.x);
         }
         _loc1_.velocity.y = minVelocity.y;
         if(minVelocity.y != maxVelocity.y)
         {
            _loc1_.velocity.y += Math.random() * (maxVelocity.y - minVelocity.y);
         }
         _loc1_.acceleration.y = _gravity;
         _loc1_.angularVelocity = _minRotation;
         if(_minRotation != _maxRotation)
         {
            _loc1_.angularVelocity += Math.random() * (_maxRotation - _minRotation);
         }
         if(_loc1_.angularVelocity != 0)
         {
            _loc1_.angle = Math.random() * 360 - 180;
         }
         _loc1_.drag.x = _drag;
         _loc1_.drag.y = _drag;
         ++_particle;
         if(_particle >= _sprites.length)
         {
            _particle = 0;
         }
         _loc1_.onEmit();
      }
      
      override public function update() : void
      {
         var _loc1_:uint = 0;
         _timer += FlxG.elapsed;
         if(_delay < 0)
         {
            if(_timer > -_delay)
            {
               kill();
               return;
            }
            if(_sprites[0].exists)
            {
               return;
            }
            _loc1_ = 0;
            while(_loc1_ < _sprites.length)
            {
               emit();
               _loc1_++;
            }
            return;
         }
         while(_timer > _delay)
         {
            _timer -= _delay;
            emit();
         }
      }
      
      override public function kill() : void
      {
         active = false;
         var _loc1_:uint = 0;
         while(_loc1_ < _sprites.length)
         {
            _sprites[_loc1_].exists = false;
            _loc1_++;
         }
      }
      
      public function reset() : void
      {
         active = true;
         _timer = 0;
         _particle = 0;
      }
   }
}

