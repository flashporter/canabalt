package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.FlxArray;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   
   public class Player extends FlxSprite
   {
      
      private var SndJump1:Class = Player_SndJump1;
      
      private var _jump:Number;
      
      private var _feet:FlxArray;
      
      public var jumpLimit:Number;
      
      public var _onFloor:Boolean;
      
      private var SndWall:Class = Player_SndWall;
      
      private var SndFoot1:Class = Player_SndFoot1;
      
      private var SndFoot2:Class = Player_SndFoot2;
      
      private var SndFoot3:Class = Player_SndFoot3;
      
      private var SndFoot4:Class = Player_SndFoot4;
      
      public var _stumble:Boolean;
      
      private var _my:Number;
      
      public var epitaph:String;
      
      private var _feetC:FlxArray;
      
      private var _craneFeet:Boolean;
      
      private var _fc:Number;
      
      private var ImgPlayer:Class = Player_ImgPlayer;
      
      private var SndFootC1:Class = Player_SndFootC1;
      
      private var SndFootC2:Class = Player_SndFootC2;
      
      private var SndFootC3:Class = Player_SndFootC3;
      
      private var SndFootC4:Class = Player_SndFootC4;
      
      private var _ft:Number;
      
      private var SndJump2:Class = Player_SndJump2;
      
      private var SndJump3:Class = Player_SndJump3;
      
      private var SndTumble:Class = Player_SndTumble;
      
      public function Player()
      {
         super(ImgPlayer,0,80 - 14,true);
         width = 12;
         height = 14;
         offset.x = 4;
         offset.y = 10;
         addAnimation("run1",[0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15],15);
         addAnimation("run2",[0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15],28);
         addAnimation("run3",[0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15],40);
         addAnimation("run4",[0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15],60);
         addAnimation("jump",[16,17,18,19],12,false);
         addAnimation("fall",[20,21,22,23,24,25,26],14);
         addAnimation("stumble1",[27,28,29,30,31,32,33,34,35,36,37],14);
         addAnimation("stumble2",[27,28,29,30,31,32,33,34,35,36,37],21);
         addAnimation("stumble3",[27,28,29,30,31,32,33,34,35,36,37],28);
         addAnimation("stumble4",[27,28,29,30,31,32,33,34,35,36,37],35);
         drag.x = 640;
         acceleration.x = 1;
         acceleration.y = 1200;
         maxVelocity.x = 800;
         velocity.x = 100;
         maxVelocity.y = 300;
         _my = 0;
         _fc = 0;
         _feet = new FlxArray();
         _feet.push(SndFoot1);
         _feet.push(SndFoot2);
         _feet.push(SndFoot3);
         _feet.push(SndFoot4);
         _feetC = new FlxArray();
         _feetC.push(SndFootC1);
         _feetC.push(SndFootC2);
         _feetC.push(SndFootC3);
         _feetC.push(SndFootC4);
         _craneFeet = false;
         epitaph = "falling to your death.";
      }
      
      public function stumble() : void
      {
         FlxG.play(SndTumble);
         _stumble = true;
         if(velocity.x > 500)
         {
            play("stumble4",true);
         }
         else if(velocity.x > 300)
         {
            play("stumble3",true);
         }
         else if(velocity.x > 150)
         {
            play("stumble2",true);
         }
         else
         {
            play("stumble1",true);
         }
      }
      
      override public function hitWall() : Boolean
      {
         acceleration.x = velocity.x = 0;
         FlxG.play(SndWall);
         epitaph = "hitting a wall and tumbling to your death.";
         return super.hitWall();
      }
      
      override public function hitFloor() : Boolean
      {
         _onFloor = true;
         if(_my > 0.235)
         {
            stumble();
         }
         if(!FlxG.kA && !FlxG.kB)
         {
            _jump = 0;
         }
         _my = 0;
         return super.hitFloor();
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         if(y > 340)
         {
            dead = true;
            return;
         }
         if(acceleration.x <= 0)
         {
            maxVelocity.y = 1000;
            super.update();
            return;
         }
         if(velocity.x < 0)
         {
            velocity.x = 0;
         }
         if(velocity.x < 100)
         {
            acceleration.x = 50;
         }
         if(velocity.x < 250)
         {
            acceleration.x = 30;
         }
         else if(velocity.x < 400)
         {
            acceleration.x = 20;
         }
         else if(velocity.x < 600)
         {
            acceleration.x = 10;
         }
         else
         {
            acceleration.x = 4;
         }
         jumpLimit = velocity.x / (maxVelocity.x * 2.5);
         if(jumpLimit > 0.35)
         {
            jumpLimit = 0.35;
         }
         if(_jump >= 0 && (FlxG.kA || FlxG.kB))
         {
            if(_jump == 0)
            {
               _loc1_ = Math.random() * 4;
               switch(_loc1_)
               {
                  case 0:
                     FlxG.play(SndJump1);
                     break;
                  case 1:
                     FlxG.play(SndJump2);
                     break;
                  case 2:
                     FlxG.play(SndJump3);
               }
            }
            _jump += FlxG.elapsed;
            if(_jump > jumpLimit)
            {
               _jump = -1;
            }
         }
         else
         {
            _jump = -1;
         }
         if(_jump > 0)
         {
            _onFloor = false;
            _craneFeet = false;
            if(_jump < 0.08)
            {
               velocity.y = -maxVelocity.y * 0.65;
            }
            else
            {
               velocity.y = -maxVelocity.y;
            }
         }
         if(_onFloor)
         {
            _ft = (1 - velocity.x / maxVelocity.x) * 0.35;
            if(_ft < 0.15)
            {
               _ft = 0.15;
            }
            _fc += FlxG.elapsed;
            if(_fc > _ft)
            {
               _fc = 0;
               if(_craneFeet)
               {
                  FlxG.play(FlxArray.getRandom(_feetC) as Class);
                  _craneFeet = false;
               }
               else
               {
                  FlxG.play(FlxArray.getRandom(_feet) as Class);
               }
            }
            if(_stumble && finished)
            {
               _stumble = false;
            }
            if(!_stumble)
            {
               if(velocity.x < 150)
               {
                  play("run1");
               }
               else if(velocity.x < 300)
               {
                  play("run2");
               }
               else if(velocity.x < 600)
               {
                  play("run3");
               }
               else
               {
                  play("run4");
               }
            }
         }
         else if(velocity.y < -140)
         {
            play("jump");
         }
         else if(velocity.y > -140)
         {
            play("fall");
            _stumble = false;
         }
         if(_onFloor)
         {
            velocity.y = 300;
         }
         super.update();
         if(_onFloor)
         {
            velocity.y = 0;
         }
         _onFloor = false;
         if(velocity.y == maxVelocity.y)
         {
            _my += FlxG.elapsed;
         }
      }
      
      public function craneFeet() : void
      {
         _craneFeet = true;
      }
   }
}

