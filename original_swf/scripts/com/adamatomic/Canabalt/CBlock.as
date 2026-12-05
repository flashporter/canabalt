package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxBlock;
   import com.adamatomic.flixel.FlxG;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   
   public class CBlock extends FlxBlock
   {
      
      public function CBlock(param1:int, param2:int, param3:uint, param4:uint, param5:Class)
      {
         var _loc7_:uint = 0;
         var _loc10_:uint = 0;
         super(param1,param2,param3,param4,null);
         exists = true;
         active = true;
         visible = true;
         dead = false;
         scrollFactor = new Point(1,1);
         _pixels = FlxG.addBitmap(param5);
         _rects = new FlxArray();
         _p = new Point();
         _tileSize = _pixels.height;
         var _loc6_:uint = Math.ceil(width / _tileSize);
         _loc7_ = Math.ceil(height / _tileSize);
         width = _loc6_ * _tileSize;
         height = _loc7_ * _tileSize;
         var _loc8_:uint = _loc6_ * _loc7_;
         var _loc9_:uint = _pixels.width / _tileSize;
         var _loc11_:uint = 0;
         while(_loc11_ < _loc8_)
         {
            if(_loc11_ % _loc6_ == 0)
            {
               _loc10_ = 0;
            }
            else if(_loc11_ % _loc6_ == _loc6_ - 1)
            {
               _loc10_ = 2;
            }
            else
            {
               _loc10_ = 1;
            }
            _rects.push(new Rectangle(_tileSize * _loc10_,0,_tileSize,_tileSize));
            _loc11_++;
         }
      }
   }
}

