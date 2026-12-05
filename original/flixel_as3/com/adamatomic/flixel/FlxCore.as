package com.adamatomic.flixel
{
   import flash.geom.Point;
   
   public class FlxCore
   {
      
      private var _flicker:Boolean;
      
      public var active:Boolean;
      
      public var visible:Boolean;
      
      public var width:uint;
      
      private var _flickerTimer:Number;
      
      public var exists:Boolean;
      
      public var height:uint;
      
      public var dead:Boolean;
      
      public var x:Number;
      
      public var y:Number;
      
      public var scrollFactor:Point;
      
      public function FlxCore()
      {
         super();
         exists = true;
         active = true;
         visible = true;
         dead = false;
         x = 0;
         y = 0;
         width = 0;
         height = 0;
         scrollFactor = new Point(1,1);
         _flicker = false;
         _flickerTimer = -1;
      }
      
      public function update() : void
      {
         if(flickering())
         {
            if(_flickerTimer > 0)
            {
               _flickerTimer -= FlxG.elapsed;
            }
            if(_flickerTimer < 0)
            {
               flicker(-1);
            }
            else
            {
               _flicker = !_flicker;
               visible = !_flicker;
            }
         }
      }
      
      public function flicker(param1:Number = 1) : void
      {
         _flickerTimer = param1;
         if(_flickerTimer < 0)
         {
            _flicker = false;
            visible = true;
         }
      }
      
      public function overlapsPoint(param1:Number, param2:Number, param3:Boolean = false) : Boolean
      {
         var _loc4_:Number = x;
         var _loc5_:Number = y;
         if(scrollFactor.x != 1 || scrollFactor.y != 1)
         {
            _loc4_ -= Math.floor(FlxG.scroll.x * scrollFactor.x);
            _loc5_ -= Math.floor(FlxG.scroll.y * scrollFactor.y);
         }
         if(param1 <= _loc4_ || param1 >= _loc4_ + width || param2 <= _loc5_ || param2 >= _loc5_ + height)
         {
            return false;
         }
         return true;
      }
      
      public function render() : void
      {
      }
      
      public function kill() : void
      {
         exists = false;
         dead = true;
      }
      
      protected function getScreenXY(param1:Point) : void
      {
         param1.x = Math.floor(x) + Math.floor(FlxG.scroll.x * scrollFactor.x);
         param1.y = Math.floor(y) + Math.floor(FlxG.scroll.y * scrollFactor.y);
      }
      
      public function hitFloor() : Boolean
      {
         return true;
      }
      
      public function hitCeiling() : Boolean
      {
         return true;
      }
      
      public function overlaps(param1:FlxCore) : Boolean
      {
         var _loc2_:Number = x;
         var _loc3_:Number = y;
         if(scrollFactor.x != 1 || scrollFactor.y != 1)
         {
            _loc2_ -= Math.floor(FlxG.scroll.x * scrollFactor.x);
            _loc3_ -= Math.floor(FlxG.scroll.y * scrollFactor.y);
         }
         var _loc4_:Number = param1.x;
         var _loc5_:Number = param1.y;
         if(param1.scrollFactor.x != 1 || param1.scrollFactor.y != 1)
         {
            _loc4_ -= Math.floor(FlxG.scroll.x * param1.scrollFactor.x);
            _loc5_ -= Math.floor(FlxG.scroll.y * param1.scrollFactor.y);
         }
         if(_loc4_ <= _loc2_ - param1.width || _loc4_ >= _loc2_ + width || _loc5_ <= _loc3_ - param1.height || _loc5_ >= _loc3_ + height)
         {
            return false;
         }
         return true;
      }
      
      public function flickering() : Boolean
      {
         return _flickerTimer >= 0;
      }
      
      public function onScreen() : Boolean
      {
         var _loc1_:Point = new Point();
         getScreenXY(_loc1_);
         if(_loc1_.x + width < 0 || _loc1_.x > FlxG.width || _loc1_.y + height < 0 || _loc1_.y > FlxG.height)
         {
            return false;
         }
         return true;
      }
      
      public function hitWall() : Boolean
      {
         return true;
      }
      
      public function collide(param1:FlxSprite) : void
      {
         if(Math.abs(param1.x + (param1.width >> 1) - x - (width >> 1)) > (width >> 1) + (param1.width >> 1) && Math.abs(param1.y + (param1.height >> 1) - y - (height >> 1)) > (height >> 1) + (param1.height >> 1))
         {
            return;
         }
         if(param1.x > x && param1.x + param1.width < x + width)
         {
            if(param1.y + param1.height < y + (height >> 1) && param1.y + param1.height > y && param1.hitFloor())
            {
               param1.y = y - param1.height;
               return;
            }
            if(param1.y > y + (height >> 1) && param1.y < y + height && param1.hitCeiling())
            {
               param1.y = y + height;
               return;
            }
         }
         if(param1.y > y && param1.y + param1.height < y + height)
         {
            if(param1.x + param1.width < x + (width >> 1) && param1.x + param1.width > x && param1.hitWall())
            {
               param1.x = x - param1.width;
               return;
            }
            if(param1.x > x + (width >> 1) && param1.x < x + width && param1.hitWall())
            {
               param1.x = x + width;
               return;
            }
         }
         var _loc2_:Boolean = true;
         if(Math.abs(param1.velocity.x) > Math.abs(param1.velocity.y))
         {
            _loc2_ = false;
         }
         var _loc3_:Boolean = false;
         var _loc4_:Boolean = false;
         if(_loc2_)
         {
            if(param1.velocity.y > 0)
            {
               if(overlapsPoint(param1.x + (param1.width >> 1),param1.y + param1.height))
               {
                  if(param1.hitFloor())
                  {
                     param1.y = y - param1.height;
                  }
               }
               else
               {
                  _loc4_ = true;
               }
            }
            else if(param1.velocity.y < 0)
            {
               if(overlapsPoint(param1.x + (param1.width >> 1),param1.y))
               {
                  if(param1.hitCeiling())
                  {
                     param1.y = y + height;
                  }
               }
               else
               {
                  _loc4_ = true;
               }
            }
            if(param1.velocity.x < 0)
            {
               if(overlapsPoint(param1.x,param1.y + (param1.height >> 1)))
               {
                  if(param1.hitWall())
                  {
                     param1.x = x + width;
                  }
               }
               else
               {
                  _loc3_ = true;
               }
            }
            else if(param1.velocity.x > 0)
            {
               if(overlapsPoint(param1.x + param1.width,param1.y + (param1.height >> 1)))
               {
                  if(param1.hitWall())
                  {
                     param1.x = x - param1.width;
                  }
               }
               else
               {
                  _loc3_ = true;
               }
            }
         }
         else
         {
            if(param1.velocity.x < 0)
            {
               if(overlapsPoint(param1.x,param1.y + (param1.height >> 1)))
               {
                  if(param1.hitWall())
                  {
                     param1.x = x + width;
                  }
               }
               else
               {
                  _loc3_ = true;
               }
            }
            else if(param1.velocity.x > 0)
            {
               if(overlapsPoint(param1.x + param1.width,param1.y + (param1.height >> 1)))
               {
                  if(param1.hitWall())
                  {
                     param1.x = x - param1.width;
                  }
               }
               else
               {
                  _loc3_ = true;
               }
            }
            if(param1.velocity.y > 0)
            {
               if(overlapsPoint(param1.x + (param1.width >> 1),param1.y + param1.height))
               {
                  if(param1.hitFloor())
                  {
                     param1.y = y - param1.height;
                  }
               }
               else
               {
                  _loc4_ = true;
               }
            }
            else if(param1.velocity.y < 0)
            {
               if(overlapsPoint(param1.x + (param1.width >> 1),param1.y))
               {
                  if(param1.hitCeiling())
                  {
                     param1.y = y + height;
                  }
               }
               else
               {
                  _loc4_ = true;
               }
            }
         }
         if(!_loc4_ && !_loc3_)
         {
            return;
         }
         var _loc5_:int = param1.width >> 3;
         if(_loc5_ < 1)
         {
            _loc5_ = 1;
         }
         if(_loc4_ && _loc3_)
         {
            if(_loc2_)
            {
               if(_loc4_)
               {
                  if(param1.x + param1.width - _loc5_ > x && param1.x + _loc5_ < x + width)
                  {
                     if(param1.velocity.y > 0 && param1.y + param1.height > y && param1.y + param1.height < y + height && param1.hitFloor())
                     {
                        param1.y = y - param1.height;
                     }
                     else if(param1.velocity.y < 0 && param1.y > y && param1.y < y + height && param1.hitCeiling())
                     {
                        param1.y = y + height;
                     }
                  }
               }
               if(_loc3_)
               {
                  if(param1.y + param1.height - _loc5_ > y && param1.y + _loc5_ < y + height)
                  {
                     if(param1.velocity.x > 0 && param1.x + param1.width > x && param1.x + param1.width < x + width && param1.hitWall())
                     {
                        param1.x = x - param1.width;
                     }
                     else if(param1.velocity.x < 0 && param1.x > x && param1.x < x + width && param1.hitWall())
                     {
                        param1.x = x + width;
                     }
                  }
               }
            }
            else
            {
               if(_loc3_)
               {
                  if(param1.y + param1.height - _loc5_ > y && param1.y + _loc5_ < y + height)
                  {
                     if(param1.velocity.x > 0 && param1.x + param1.width > x && param1.x + param1.width < x + width && param1.hitWall())
                     {
                        param1.x = x - param1.width;
                     }
                     else if(param1.velocity.x < 0 && param1.x > x && param1.x < x + width && param1.hitWall())
                     {
                        param1.x = x + width;
                     }
                  }
               }
               if(_loc4_)
               {
                  if(param1.x + param1.width - _loc5_ > x && param1.x + _loc5_ < x + width)
                  {
                     if(param1.velocity.y > 0 && param1.y + param1.height > y && param1.y + param1.height < y + height && param1.hitFloor())
                     {
                        param1.y = y - param1.height;
                     }
                     else if(param1.velocity.y < 0 && param1.y > y && param1.y < y + height && param1.hitCeiling())
                     {
                        param1.y = y + height;
                     }
                  }
               }
            }
         }
         else if(_loc4_)
         {
            if(param1.x + param1.width - _loc5_ > x && param1.x + _loc5_ < x + width)
            {
               if(param1.velocity.y > 0 && param1.y + param1.height > y && param1.y + param1.height < y + height && param1.hitFloor())
               {
                  param1.y = y - param1.height;
               }
               else if(param1.velocity.y < 0 && param1.y > y && param1.y < y + height && param1.hitCeiling())
               {
                  param1.y = y + height;
               }
            }
         }
         else if(_loc3_)
         {
            if(param1.y + param1.height - _loc5_ > y && param1.y + _loc5_ < y + height)
            {
               if(param1.velocity.x > 0 && param1.x + param1.width > x && param1.x + param1.width < x + width && param1.hitWall())
               {
                  param1.x = x - param1.width;
               }
               else if(param1.velocity.x < 0 && param1.x > x && param1.x < x + width && param1.hitWall())
               {
                  param1.x = x + width;
               }
            }
         }
      }
   }
}

