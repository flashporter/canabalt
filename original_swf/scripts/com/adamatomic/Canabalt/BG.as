package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import flash.geom.Point;
   
   public class BG extends FlxSprite
   {
      
      private var _p:Point;
      
      private var _r:Boolean;
      
      public function BG(param1:Class, param2:int, param3:int, param4:Boolean = false)
      {
         super(param1,param2,param3);
         _p = new Point();
         _r = param4;
      }
      
      override public function update() : void
      {
         getScreenXY(_p);
         if(_p.x + width < 0)
         {
            if(_r)
            {
               x += FlxG.width * 10 + Math.random() * FlxG.width * 10;
               scrollFactor.x = 2 + Math.random() * 3;
            }
            else
            {
               x += width * 2;
            }
         }
      }
   }
}

