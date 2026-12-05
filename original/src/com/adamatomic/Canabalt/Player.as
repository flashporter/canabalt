package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.Array;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class Player extends OldSprite
   {
      
      private var SndJump1:String = "/_assets/19_com.adamatomic.Canabalt.Player_SndJump1_com.adamatomic.Canabalt.Player_SndJump1.mp3";
      
      private var _jump:Number;
      
      private var _feet:Array;
      
      public var jumpLimit:Number;
      
      public var _onFloor:Boolean;
      
      private var SndWall:String = "/_assets/16_com.adamatomic.Canabalt.Player_SndWall_com.adamatomic.Canabalt.Player_SndWall.mp3";
      
      private var SndFoot1:String = "/_assets/11_com.adamatomic.Canabalt.Player_SndFoot1_com.adamatomic.Canabalt.Player_SndFoot1.mp3";
      
      private var SndFoot2:String = "/_assets/12_com.adamatomic.Canabalt.Player_SndFoot2_com.adamatomic.Canabalt.Player_SndFoot2.mp3";
      
      private var SndFoot3:String = "/_assets/13_com.adamatomic.Canabalt.Player_SndFoot3_com.adamatomic.Canabalt.Player_SndFoot3.mp3";
      
      private var SndFoot4:String = "/_assets/9_com.adamatomic.Canabalt.Player_SndFoot4_com.adamatomic.Canabalt.Player_SndFoot4.mp3";
      
      public var _stumble:Boolean;
      
      private var _my:Number;
      
      public var epitaph:String;
      
      private var _feetC:Array;
      
      private var _craneFeet:Boolean;
      
      private var _fc:Number;
      
      private var ImgPlayer:String = "/_assets/91_com.adamatomic.Canabalt.Player_ImgPlayer.png";
      
      private var SndFootC1:String = "/_assets/15_com.adamatomic.Canabalt.Player_SndFootC1_com.adamatomic.Canabalt.Player_SndFootC1.mp3";
      
      private var SndFootC2:String = "/_assets/14_com.adamatomic.Canabalt.Player_SndFootC2_com.adamatomic.Canabalt.Player_SndFootC2.mp3";
      
      private var SndFootC3:String = "/_assets/18_com.adamatomic.Canabalt.Player_SndFootC3_com.adamatomic.Canabalt.Player_SndFootC3.mp3";
      
      private var SndFootC4:String = "/_assets/17_com.adamatomic.Canabalt.Player_SndFootC4_com.adamatomic.Canabalt.Player_SndFootC4.mp3";
      
      private var _ft:Number;
      
      private var SndJump2:String = "/_assets/20_com.adamatomic.Canabalt.Player_SndJump2_com.adamatomic.Canabalt.Player_SndJump2.mp3";
      
      private var SndJump3:String = "/_assets/21_com.adamatomic.Canabalt.Player_SndJump3_com.adamatomic.Canabalt.Player_SndJump3.mp3";
      
      private var SndTumble:String = "/_assets/10_com.adamatomic.Canabalt.Player_SndTumble_com.adamatomic.Canabalt.Player_SndTumble.mp3";
      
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
         _feet = [];
         _feet.push(SndFoot1);
         _feet.push(SndFoot2);
         _feet.push(SndFoot3);
         _feet.push(SndFoot4);
         _feetC = [];
         _feetC.push(SndFootC1);
         _feetC.push(SndFootC2);
         _feetC.push(SndFootC3);
         _feetC.push(SndFootC4);
         _craneFeet = false;
         epitaph = "falling to your death.";
      }
      
      public function stumble() : void
      {
         FlxG.play(SndTumble, 1, false, false);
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
         FlxG.play(SndWall, 1, false, false);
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
                     FlxG.play(SndJump1, 1, false, false);
                     break;
                  case 1:
                     FlxG.play(SndJump2, 1, false, false);
                     break;
                  case 2:
                     FlxG.play(SndJump3, 1, false, false);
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
                  FlxG.play(OldArray.getRandom(_feetC), 1, false, false);
                  _craneFeet = false;
               }
               else
               {
                  FlxG.play(OldArray.getRandom(_feet), 1, false, false);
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

