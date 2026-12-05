package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.*;
   import flash.geom.Point;
   
   public class Walker extends FlxSprite
   {
      
      private static var _s:uint;
      
      private var _idleTimer:Number;
      
      private var _firing:Boolean;
      
      private var _smoke:FlxArray;
      
      private var _p:Point;
      
      private var ImgWalker:Class = Walker_ImgWalker;
      
      private var _walkTimer:Number;
      
      public function Walker(param1:FlxArray)
      {
         super(ImgWalker,-500,16 + Math.random() * 4,true,true,96);
         _smoke = param1;
         scrollFactor.x = 0.1;
         scrollFactor.y = 0.05;
         addAnimation("idle",[0]);
         addAnimation("walk",[0,1,2,3,4,5],8);
         addAnimation("fire",[6,7,8,9,10,11],8,false);
         play("idle");
         _p = new Point();
      }
      
      override public function update() : void
      {
         if(_walkTimer > 0)
         {
            _walkTimer -= FlxG.elapsed;
            if(_walkTimer <= 0)
            {
               play("fire");
               _firing = true;
               velocity.x = 0;
               if(++_s >= _smoke.length)
               {
                  _s = 0;
               }
               _smoke[_s].x = x + (facing == LEFT ? width - 22 : 10);
               _smoke[_s].y = y + height;
               _smoke[_s].reset();
            }
         }
         else if(_firing)
         {
            if(finished)
            {
               _firing = false;
               _idleTimer = 1 + Math.random() * 2;
               play("idle");
            }
         }
         else if(_idleTimer > 0)
         {
            _idleTimer -= FlxG.elapsed;
            if(_idleTimer <= 0)
            {
               if(Math.random() < 0.5)
               {
                  _walkTimer = 2 + Math.random() * 4;
                  play("walk");
                  velocity.x = facing == LEFT ? 40 : -40;
               }
               else
               {
                  play("fire");
                  _firing = true;
                  if(++_s >= _smoke.length)
                  {
                     _s = 0;
                  }
                  _smoke[_s].x = x + (facing == LEFT ? width - 22 : 10);
                  _smoke[_s].y = y + height;
                  _smoke[_s].reset();
               }
            }
         }
         getScreenXY(_p);
         if(_p.x + width < 0)
         {
            _walkTimer = Math.random() * 2;
            facing = Math.random() > 0.5 ? LEFT : RIGHT;
            x += FlxG.width + width + Math.random() * FlxG.width;
         }
         super.update();
      }
   }
}

