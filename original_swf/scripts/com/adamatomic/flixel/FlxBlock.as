package com.adamatomic.flixel
{
   import flash.display.BitmapData;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class FlxBlock extends FlxCore
   {
      
      protected var _p:Point;
      
      protected var _pixels:BitmapData;
      
      protected var _rects:FlxArray;
      
      protected var _tileSize:uint;
      
      public function FlxBlock(param1:int, param2:int, param3:uint, param4:uint, param5:Class, param6:uint = 0)
      {
         var _loc7_:uint = 0;
         super();
         x = param1;
         y = param2;
         width = param3;
         height = param4;
         if(param5 == null)
         {
            return;
         }
         _pixels = FlxG.addBitmap(param5);
         _rects = new FlxArray();
         _p = new Point();
         _tileSize = _pixels.height;
         _loc7_ = Math.ceil(width / _tileSize);
         var _loc8_:uint = Math.ceil(height / _tileSize);
         width = _loc7_ * _tileSize;
         height = _loc8_ * _tileSize;
         var _loc9_:uint = _loc7_ * _loc8_;
         var _loc10_:uint = _pixels.width / _tileSize;
         var _loc11_:uint = 0;
         while(_loc11_ < _loc9_)
         {
            if(Math.random() * (_loc10_ + param6) > param6)
            {
               _rects.push(new Rectangle(_tileSize * Math.floor(Math.random() * _loc10_),0,_tileSize,_tileSize));
            }
            else
            {
               _rects.push(null);
            }
            _loc11_++;
         }
      }
      
      override public function render() : void
      {
         super.render();
         getScreenXY(_p);
         var _loc1_:int = _p.x;
         var _loc2_:uint = 0;
         while(_loc2_ < _rects.length)
         {
            if(_rects[_loc2_] != null)
            {
               FlxG.buffer.copyPixels(_pixels,_rects[_loc2_],_p,null,null,true);
            }
            _p.x += _tileSize;
            if(_p.x >= _loc1_ + width)
            {
               _p.x = _loc1_;
               _p.y += _tileSize;
            }
            _loc2_++;
         }
      }
   }
}

