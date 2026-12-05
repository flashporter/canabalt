package com.adamatomic.flixel
{
   import com.adamatomic.flixel.data.FlxAnim;
   import flash.display.BitmapData;
   import flash.geom.ColorTransform;
   import flash.geom.Matrix;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class FlxSprite extends FlxCore
   {
      public function resetHelpers():void {}
      
      public static const LEFT:Boolean = false;
      
      public static const RIGHT:Boolean = true;
      
      public var acceleration:Point;
      
      public var finished:Boolean;
      
      public var angularAcceleration:Number;
      
      private var _alpha:Number;
      
      private var _animations:FlxArray;
      
      public var offset:Point;
      
      private var _callback:Function;
      
      protected var _curAnim:FlxAnim;
      
      public var drag:Point;
      
      public var angularDrag:Number;
      
      private var _pZero:Point;
      
      private var _flipped:uint;
      
      public var pixels:BitmapData;
      public var frameWidth:uint;
      public var frameHeight:uint;
      
      public var scale:Point;
      
      private var _pixels:BitmapData;
      
      public var angle:Number;
      
      public var thrust:Number;
      
      public var maxThrust:Number;
      
      public var velocity:Point;
      
      public var maxAngular:Number;
      
      public var angularVelocity:Number;
      
      public var maxVelocity:Point;
      
      public var health:Number;
      
      private var _bh:uint;
      
      private var _p:Point;
      
      private var _r:Rectangle;
      
      private var _bw:uint;
      
      private var _frameTimer:Number;
      
      private var _facing:Boolean;
      
      protected var _curFrame:uint;
      
      public function FlxSprite(param1:Class = null, param2:int = 0, param3:int = 0, param4:Boolean = false, param5:Boolean = false, param6:uint = 0, param7:uint = 0, param8:uint = 0)
      {
         super();
         if(param1 == null)
         {
            pixels = FlxG.createBitmap(param6,param7,param8);
         }
         else
         {
            pixels = FlxG.addBitmap(param1,param5);
         }
         x = param2;
         y = param3;
         if(param6 == 0)
         {
            if(param4)
            {
               param6 = uint(pixels.height);
            }
            else
            {
               param6 = uint(pixels.width);
            }
         }
         width = _bw = param6;
         height = _bh = pixels.height;
         offset = new Point();
         velocity = new Point();
         acceleration = new Point();
         drag = new Point();
         maxVelocity = new Point(10000,10000);
         angle = 0;
         angularVelocity = 0;
         angularAcceleration = 0;
         angularDrag = 0;
         maxAngular = 10000;
         thrust = 0;
         scale = new Point(1,1);
         finished = false;
         _facing = true;
         _animations = new FlxArray();
         if(param5)
         {
            _flipped = pixels.width >> 1;
         }
         else
         {
            _flipped = 0;
         }
         _curAnim = null;
         _curFrame = 0;
         _frameTimer = 0;
         _p = new Point(x,y);
         _pZero = new Point();
         _r = new Rectangle(0,0,_bw,_bh);
         _pixels = new BitmapData(width,height);
         _pixels.copyPixels(pixels,_r,_pZero);
         health = 1;
         alpha = 1;
         _callback = null;
      }
      
      override protected function getScreenXY(param1:Point) : void
      {
         param1.x = Math.floor(x - offset.x) + Math.floor(FlxG.scroll.x * scrollFactor.x);
         param1.y = Math.floor(y - offset.y) + Math.floor(FlxG.scroll.y * scrollFactor.y);
      }
      
      public function hurt(param1:Number) : void
      {
         if((health = health - param1) <= 0)
         {
            kill();
         }
      }
      
      override public function render() : void
      {
         var _loc1_:Matrix = null;
         if(!visible)
         {
            return;
         }
         getScreenXY(_p);
         if(angle != 0 || scale.x != 1 || scale.y != 1)
         {
            _loc1_ = new Matrix();
            _loc1_.translate(-(_bw >> 1),-(_bh >> 1));
            _loc1_.scale(scale.x,scale.y);
            if(angle != 0)
            {
               _loc1_.rotate(Math.PI * 2 * (angle / 360));
            }
            _loc1_.translate(_p.x + (_bw >> 1),_p.y + (_bh >> 1));
            FlxG.buffer.draw(_pixels,_loc1_);
            return;
         }
         FlxG.buffer.copyPixels(_pixels,_r,_p,null,null,true);
      }
      
      public function randomFrame() : void
      {
         _pixels.copyPixels(pixels,new Rectangle(Math.floor(Math.random() * (pixels.width / _bw)) * _bw,0,_bw,_bh),_pZero);
      }
      
      private function calcFrame() : void
      {
         var _loc1_:uint = 0;
         if(_curAnim == null)
         {
            _loc1_ = 0;
         }
         else
         {
            _loc1_ = _curAnim.frames[_curFrame] * _bw;
         }
         if(!_facing && _flipped > 0)
         {
            _loc1_ = (_flipped << 1) - _loc1_ - _bw;
         }
         _pixels.copyPixels(pixels,new Rectangle(_loc1_,0,_bw,_bh),_pZero);
         if(_alpha != 1)
         {
            _pixels.colorTransform(_r,new ColorTransform(1,1,1,_alpha));
         }
         if(_callback != null)
         {
            _callback(_curAnim.name,_curFrame,_curAnim.frames[_curFrame]);
         }
      }
      
      override public function hitCeiling() : Boolean
      {
         velocity.y = 0;
         return true;
      }
      
      public function play(param1:String, param2:Boolean = false) : void
      {
         if(!param2 && _curAnim != null && param1 == _curAnim.name)
         {
            return;
         }
         _curFrame = 0;
         _frameTimer = 0;
         var _loc3_:uint = 0;
         while(_loc3_ < _animations.length)
         {
            if(_animations[_loc3_].name == param1)
            {
               finished = false;
               _curAnim = _animations[_loc3_];
               calcFrame();
               return;
            }
            _loc3_++;
         }
      }
      
      override public function hitFloor() : Boolean
      {
         velocity.y = 0;
         return true;
      }
      
      override public function update() : void
      {
         var _loc1_:Point = null;
         var _loc2_:Point = null;
         super.update();
         if(!active)
         {
            return;
         }
         if(_curAnim != null && _curAnim.delay > 0 && (_curAnim.looped || !finished))
         {
            _frameTimer += FlxG.elapsed;
            if(_frameTimer > _curAnim.delay)
            {
               _frameTimer -= _curAnim.delay;
               if(_curFrame == _curAnim.frames.length - 1)
               {
                  if(_curAnim.looped)
                  {
                     _curFrame = 0;
                  }
                  finished = true;
               }
               else
               {
                  ++_curFrame;
               }
               calcFrame();
            }
         }
         angle += (angularVelocity = FlxG.computeVelocity(angularVelocity,angularAcceleration,angularDrag,maxAngular)) * FlxG.elapsed;
         if(thrust != 0)
         {
            _loc1_ = FlxG.rotatePoint(-thrust,0,0,0,angle);
            _loc2_ = FlxG.rotatePoint(-maxThrust,0,0,0,angle);
            maxVelocity.x = Math.abs(_loc2_.x);
            maxVelocity.y = Math.abs(_loc2_.y);
         }
         else
         {
            _loc1_ = _pZero;
         }
         x += (velocity.x = FlxG.computeVelocity(velocity.x,acceleration.x + _loc1_.x,drag.x,maxVelocity.x)) * FlxG.elapsed;
         y += (velocity.y = FlxG.computeVelocity(velocity.y,acceleration.y + _loc1_.y,drag.y,maxVelocity.y)) * FlxG.elapsed;
      }
      
      public function set alpha(param1:Number) : void
      {
         if(param1 > 1)
         {
            param1 = 1;
         }
         if(param1 < 0)
         {
            param1 = 0;
         }
         _alpha = param1;
         calcFrame();
      }
      
      public function addAnimationCallback(param1:Function) : void
      {
         _callback = param1;
      }
      
      public function onEmit() : void
      {
      }
      
      public function set facing(param1:Boolean) : void
      {
         var _loc2_:Boolean = _facing != param1;
         _facing = param1;
         if(_loc2_)
         {
            calcFrame();
         }
      }
      
      public function specificFrame(param1:uint) : void
      {
         _pixels.copyPixels(pixels,new Rectangle(param1 * _bw,0,_bw,_bh),_pZero);
      }
      
      public function get facing() : Boolean
      {
         return _facing;
      }
      
      public function addAnimation(param1:String, param2:Array, param3:Number = 0, param4:Boolean = true) : void
      {
         _animations.add(new FlxAnim(param1,param2,param3,param4));
      }
      
      public function get alpha() : Number
      {
         return _alpha;
      }
      
      override public function overlapsPoint(param1:Number, param2:Number, param3:Boolean = false) : Boolean
      {
         var _loc4_:Number = x;
         var _loc5_:Number = y;
         if(scrollFactor.x != 1 || scrollFactor.y != 1)
         {
            _loc4_ -= Math.floor(FlxG.scroll.x * scrollFactor.x);
            _loc5_ -= Math.floor(FlxG.scroll.y * scrollFactor.y);
         }
         if(param3)
         {
            return _pixels.hitTest(new Point(0,0),255,new Point(param1 - _loc4_,param2 - _loc5_));
         }
         if(param1 <= _loc4_ || param1 >= _loc4_ + width || param2 <= _loc5_ || param2 >= _loc5_ + height)
         {
            return false;
         }
         return true;
      }
      
      override public function hitWall() : Boolean
      {
         velocity.x = 0;
         return true;
      }
   }
}

