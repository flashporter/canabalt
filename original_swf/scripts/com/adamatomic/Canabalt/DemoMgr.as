package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.*;
   
   public class DemoMgr extends FlxSprite
   {
      
      private var _p:Player;
      
      private var _c:FlxArray;
      
      private var _go:Boolean;
      
      private var SndCrumble:Class = DemoMgr_SndCrumble;
      
      public function DemoMgr(param1:int, param2:Player, param3:FlxArray)
      {
         super(null,param1,0,false,false,1,1,4294967295);
         x = param1;
         _p = param2;
         _c = new FlxArray();
         var _loc4_:uint = 0;
         while(_loc4_ < param3.length)
         {
            _c.push(param3[_loc4_]);
            _loc4_++;
         }
         maxVelocity.y = 300;
         velocity.y = 60;
         acceleration.y = 40;
         _go = false;
      }
      
      public function add(param1:FlxCore) : void
      {
         _c.add(param1);
      }
      
      override public function update() : void
      {
         var _loc1_:Number = NaN;
         var _loc2_:uint = 0;
         if(!_go)
         {
            if(_p.x > x)
            {
               _go = true;
               FlxG.play(SndCrumble);
               FlxG.quake(0.005,3);
               _c[_c.length - 1].reset();
            }
         }
         if(_go)
         {
            _loc1_ = y;
            super.update();
            _loc2_ = 0;
            while(_loc2_ < _c.length)
            {
               _c[_loc2_].y += y - _loc1_;
               _loc2_++;
            }
         }
      }
      
      override public function render() : void
      {
      }
   }
}

