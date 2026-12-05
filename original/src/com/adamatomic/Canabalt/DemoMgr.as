package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.*;
   
   public class DemoMgr extends OldSprite
   {
      
      private var _p:Player;
      
      private var _c:Array;
      
      private var _go:Boolean;
      
      private var SndCrumble:String = "/_assets/30_com.adamatomic.Canabalt.DemoMgr_SndCrumble_com.adamatomic.Canabalt.DemoMgr_SndCrumble.mp3";
      
      public function DemoMgr(param1:int, param2:Player, param3:Array)
      {
         super(null,param1,0,false,false,1,1,4294967295);
         x = param1;
         _p = param2;
         _c = [];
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
      
      public function add(param1:OldCore) : void
      {
         _c.push(param1);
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
               FlxG.play(SndCrumble, 1, false, false);
               ;
               ;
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
      
      override public function draw() : void
      {
      }
   }
}

