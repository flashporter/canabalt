package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.*;
   import flash.geom.Point;
   
   public class Sequence extends OldCore
   {
      
      public static var curIndex:uint;
      
      public static var nextType:uint;
      
      public static var nextIndex:uint;
      
      private var _player:Player;
      
      private var ImgRoof1:String = "/_assets/55_com.adamatomic.Canabalt.Sequence_ImgRoof1.png";
      
      private var ImgRoof3:String = "/_assets/57_com.adamatomic.Canabalt.Sequence_ImgRoof3.png";
      
      private var ImgEscape:String = "/_assets/129_com.adamatomic.Canabalt.Sequence_ImgEscape.png";
      
      private var ImgAC:String = "/_assets/70_com.adamatomic.Canabalt.Sequence_ImgAC.png";
      
      private var ImgRoof6:String = "/_assets/54_com.adamatomic.Canabalt.Sequence_ImgRoof6.png";
      
      private var ImgReservoir:String = "/_assets/80_com.adamatomic.Canabalt.Sequence_ImgReservoir.png";
      
      private var ImgRoof5:String = "/_assets/52_com.adamatomic.Canabalt.Sequence_ImgRoof5.png";
      
      private var _floors:Array;
      
      private var ImgWindow1:String = "/_assets/61_com.adamatomic.Canabalt.Sequence_ImgWindow1.png";
      
      private var ImgWindow2:String = "/_assets/59_com.adamatomic.Canabalt.Sequence_ImgWindow2.png";
      
      private var ImgWindow3:String = "/_assets/60_com.adamatomic.Canabalt.Sequence_ImgWindow3.png";
      
      private var ImgWindow4:String = "/_assets/79_com.adamatomic.Canabalt.Sequence_ImgWindow4.png";
      
      private var _roofs:Array;
      
      private var ImgFloor1:String = "/_assets/51_com.adamatomic.Canabalt.Sequence_ImgFloor1.png";
      
      private var ImgFloor2:String = "/_assets/50_com.adamatomic.Canabalt.Sequence_ImgFloor2.png";
      
      private const _tileSize:uint = 16;
      
      private var ImgHall1:String = "/_assets/123_com.adamatomic.Canabalt.Sequence_ImgHall1.png";
      
      private var ImgHall2:String = "/_assets/124_com.adamatomic.Canabalt.Sequence_ImgHall2.png";
      
      private var ImgDishes:String = "/_assets/47_com.adamatomic.Canabalt.Sequence_ImgDishes.png";
      
      private var _shardsA:Array;
      
      private var ImgFence:String = "/_assets/75_com.adamatomic.Canabalt.Sequence_ImgFence.png";
      
      private var _windows:Array;
      
      private var _shardsB:Array;
      
      private var ImgSkylight:String = "/_assets/109_com.adamatomic.Canabalt.Sequence_ImgSkylight.png";
      
      private var _layer:OldLayer;
      
      private var ImgPipe1:String = "/_assets/89_com.adamatomic.Canabalt.Sequence_ImgPipe1.png";
      
      private var ImgPipe2:String = "/_assets/93_com.adamatomic.Canabalt.Sequence_ImgPipe2.png";
      
      private var ImgCracks:String = "/_assets/45_com.adamatomic.Canabalt.Sequence_ImgCracks.png";
      
      public var blocks:Array;
      
      private var _seq:Sequence;
      
      private var ImgDoors:String = "/_assets/39_com.adamatomic.Canabalt.Sequence_ImgDoors.png";
      
      private var ImgBlock:String = "/_assets/67_com.adamatomic.Canabalt.Sequence_ImgBlock.png";
      
      private var _antennas:Array;
      
      private var ImgWall1:String = "/_assets/102_com.adamatomic.Canabalt.Sequence_ImgWall1.png";
      
      private var ImgWall2:String = "/_assets/103_com.adamatomic.Canabalt.Sequence_ImgWall2.png";
      
      private var ImgWall3:String = "/_assets/104_com.adamatomic.Canabalt.Sequence_ImgWall3.png";
      
      private var ImgWall4:String = "/_assets/105_com.adamatomic.Canabalt.Sequence_ImgWall4.png";
      
      private var ImgSlope:String = "/_assets/56_com.adamatomic.Canabalt.Sequence_ImgSlope.png";
      
      private var ImgCrane1:String = "/_assets/76_com.adamatomic.Canabalt.Sequence_ImgCrane1.png";
      
      private var ImgCrane2:String = "/_assets/78_com.adamatomic.Canabalt.Sequence_ImgCrane2.png";
      
      private var ImgCrane3:String = "/_assets/73_com.adamatomic.Canabalt.Sequence_ImgCrane3.png";
      
      private var ImgCrane5:String = "/_assets/99_com.adamatomic.Canabalt.Sequence_ImgCrane5.png";
      
      private var ImgAntenna1:String = "/_assets/94_com.adamatomic.Canabalt.Sequence_ImgAntenna1.png";
      
      private var ImgAntenna2:String = "/_assets/95_com.adamatomic.Canabalt.Sequence_ImgAntenna2.png";
      
      private var ImgAntenna3:String = "/_assets/100_com.adamatomic.Canabalt.Sequence_ImgAntenna3.png";
      
      public var roof:Boolean;
      
      private var ImgAntenna5:String = "/_assets/96_com.adamatomic.Canabalt.Sequence_ImgAntenna5.png";
      
      private var ImgAntenna6:String = "/_assets/97_com.adamatomic.Canabalt.Sequence_ImgAntenna6.png";
      
      private var ImgAntenna4:String = "/_assets/101_com.adamatomic.Canabalt.Sequence_ImgAntenna4.png";
      
      private var ImgCrane4:String = "/_assets/74_com.adamatomic.Canabalt.Sequence_ImgCrane4.png";
      
      private var ImgAccess:String = "/_assets/37_com.adamatomic.Canabalt.Sequence_ImgAccess.png";
      
      private var _walls:Array;
      
      private var _p:Point;
      
      private var ImgDemoGibs:String = "/_assets/40_com.adamatomic.Canabalt.Sequence_ImgDemoGibs.png";
      
      private var ImgRoof2:String = "/_assets/58_com.adamatomic.Canabalt.Sequence_ImgRoof2.png";
      
      private var ImgRoof4:String = "/_assets/53_com.adamatomic.Canabalt.Sequence_ImgRoof4.png";
      
      public function Sequence(param1:Player, param2:Array, param3:Array)
      {
         super();
         _player = param1;
         _shardsA = param2;
         _shardsB = param3;
         x = 0;
         y = 0;
         width = 0;
         height = 0;
         _walls = [];
         _walls.push(ImgWall1);
         _walls.push(ImgWall2);
         _walls.push(ImgWall3);
         _walls.push(ImgWall4);
         _roofs = [];
         _roofs.push(ImgRoof1);
         _roofs.push(ImgRoof2);
         _roofs.push(ImgRoof3);
         _roofs.push(ImgRoof4);
         _roofs.push(ImgRoof5);
         _roofs.push(ImgRoof6);
         _floors = [];
         _floors.push(ImgFloor1);
         _floors.push(ImgFloor2);
         _windows = [];
         _windows.push(ImgWindow1);
         _windows.push(ImgWindow2);
         _windows.push(ImgWindow3);
         _windows.push(ImgWindow4);
         _antennas = [];
         _antennas.push(ImgAntenna1);
         _antennas.push(ImgAntenna2);
         _antennas.push(ImgAntenna3);
         _antennas.push(ImgAntenna4);
         _antennas.push(ImgAntenna5);
         _antennas.push(ImgAntenna6);
         _antennas.push(ImgDishes);
         _layer = new OldLayer();
         _p = new Point();
         blocks = [];
         roof = false;
      }
      
      public function init(param1:Sequence) : void
      {
         _seq = param1;
         reset();
      }
      
      private function decorate(param1:int, param2:int, param3:int) : void
      {
         var _loc4_:int = 0;
         var _loc5_:int = 0;
         var _loc6_:int = 0;
         _loc6_ = 40;
         _loc5_ = param3 / _loc6_;
         _loc4_ = 0;
         while(_loc4_ < _loc5_)
         {
            if(Math.random() < 0.3)
            {
               _layer.add(new OldSprite(ImgAC,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize));
            }
            _loc4_++;
         }
         if(Math.random() < 0.5)
         {
            _loc6_ = 100;
            _loc5_ = param3 / _loc6_;
            _loc4_ = 0;
            while(_loc4_ < _loc5_)
            {
               if(Math.random() < 0.35)
               {
                  _layer.add(new OldSprite(ImgPipe1,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize));
               }
               _loc4_++;
            }
            _loc6_ = 70;
            _loc5_ = param3 / _loc6_;
            _loc4_ = 0;
            while(_loc4_ < _loc5_)
            {
               if(Math.random() < 0.35)
               {
                  _layer.add(new OldSprite(ImgPipe2,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize * 2));
               }
               _loc4_++;
            }
            if(Math.random() < 0.5)
            {
               _loc6_ = 16;
               _loc5_ = (param3 - 32) / _loc6_;
               _loc4_ = 0;
               while(_loc4_ < _loc5_)
               {
                  if(Math.random() < 0.3)
                  {
                     _layer.add(new OldSprite(OldArray.getRandom(_antennas) as Class,param1 + _tileSize + _loc6_ * _loc4_,param2 - 128));
                  }
                  _loc4_++;
               }
            }
         }
         else
         {
            _loc6_ = 140;
            _loc5_ = param3 / _loc6_;
            _loc4_ = 0;
            while(_loc4_ < _loc5_)
            {
               if(Math.random() < 0.5)
               {
                  _layer.add(new OldSprite(ImgSkylight,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize + 1));
               }
               _loc4_++;
            }
            _loc6_ = 200;
            _loc5_ = param3 / _loc6_;
            _loc4_ = 0;
            while(_loc4_ < _loc5_)
            {
               if(Math.random() < 0.25)
               {
                  _layer.add(new OldSprite(ImgAccess,param1 + _tileSize + _loc6_ * _loc4_,param2 - 24));
               }
               _loc4_++;
            }
            _loc6_ = 200;
            _loc5_ = param3 / _loc6_;
            _loc4_ = 0;
            while(_loc4_ < _loc5_)
            {
               if(Math.random() < 0.5)
               {
                  _layer.add(new OldSprite(ImgReservoir,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize * 6));
               }
               _loc4_++;
            }
         }
         if(Math.random() < 0.4)
         {
            _loc5_ = param3 / 32 - 1;
            _layer.add(new OldBlock(param1 + 32,param2 - 32,_loc5_ * 32,32,ImgFence));
         }
      }
      
      public function reset() : void
      {
         var _loc1_:int = 0;
         var _loc2_:int = 0;
         var _loc3_:FlxSprite = null;
         var _loc9_:OldBlock = null;
         var _loc20_:Bomb = null;
         var _loc21_:OldEmitter = null;
         var _loc22_:* = 0;
         var _loc23_:Number = NaN;
         var _loc24_:int = 0;
         var _loc25_:int = 0;
         var _loc26_:int = 0;
         var _loc27_:Array = null;
         var _loc28_:Boolean = false;
         var _loc29_:int = 0;
         var _loc30_:FlxSprite = null;
         var _loc31_:DemoMgr = null;
         var _loc32_:int = 0;
         clear();
         var _loc4_:Class = OldArray.getRandom(_walls) as Class;
         var _loc5_:Class = OldArray.getRandom(_windows) as Class;
         var _loc6_:String = "roof";
         var _loc7_:Array = new Array("hallway","collapse","bomb","crane");
         if(curIndex == nextIndex)
         {
            _loc6_ = _loc7_[nextType];
            nextIndex += 3 + Math.random() * 5;
            nextType = Math.random() * _loc7_.length;
         }
         if(curIndex == 0)
         {
            x = -4 * _tileSize;
            y = 5 * _tileSize;
            width = 60 * _tileSize;
            height = 320 - y;
            _loc6_ = "hallway";
         }
         else if(curIndex == 1)
         {
            x = _seq.x + _seq.width + 8 * _tileSize;
            y = 15 * _tileSize;
            height = 320 - y;
            width = 42 * _tileSize;
         }
         var _loc8_:int = 0;
         if(_loc6_ == "hallway")
         {
            if(_player.velocity.x > 640)
            {
               _loc8_ = 6;
            }
            else if(_player.velocity.x > 480)
            {
               _loc8_ = 5;
            }
            else if(_player.velocity.x > 320)
            {
               _loc8_ = 4;
            }
            else
            {
               _loc8_ = 3;
            }
         }
         var _loc10_:int = FlxG.width / _tileSize + 2;
         var _loc11_:int = _player.velocity.x * 0.75 / _tileSize * 0.75;
         var _loc12_:int = _loc11_ * 0.4;
         var _loc13_:Number = Math.random();
         var _loc14_:int = _loc12_ + _loc13_ * (_loc11_ - _loc12_);
         if(_loc6_ == "hallway" && _loc14_ > 12)
         {
            _loc14_ = 12;
         }
         var _loc15_:int = _loc10_ - _loc14_;
         if(_player.velocity.x < _player.maxVelocity.x * 0.8 && _loc15_ < 12)
         {
            _loc15_ = 12;
         }
         else if(_loc15_ < 6)
         {
            _loc15_ = 6;
         }
         var _loc16_:int = _loc15_ * 2;
         var _loc17_:int = _seq.y / _tileSize - 2 - _loc8_;
         var _loc18_:int = 6 * _player.jumpLimit / 0.35;
         if(_loc17_ > _loc18_)
         {
            _loc17_ = _loc18_;
         }
         if(_loc17_ > 0)
         {
            _loc17_ = Math.ceil(_loc17_ * (1 - _loc13_));
         }
         var _loc19_:int = _seq.height / _tileSize - 1;
         if(_loc19_ > 10)
         {
            _loc19_ = 10;
         }
         if(curIndex > 1)
         {
            x = _seq.x + _seq.width + _loc14_ * _tileSize;
            _loc22_ = int(Math.random() * _loc19_ - _loc17_);
            if(_loc22_ == 0)
            {
               _loc22_--;
            }
            y = _seq.y + _loc22_ * _tileSize;
            height = 320 - y;
            width = Math.floor(_loc15_ + Math.random() * _loc16_) * _tileSize;
         }
         if(_loc6_ == "collapse" && width / height > _player.velocity.x / 75 || _loc6_ == "bomb" && width < _player.velocity.x || _loc6_ == "crane" && (height < 32 || width < 400))
         {
            _loc6_ = "roof";
            nextIndex = curIndex + 1;
         }
         if(_loc6_ == "crane")
         {
            width /= 32;
            width *= 32;
         }
         _loc9_ = new OldBlock(x,y,width + 8,height,null);
         blocks.push(_loc9_);
         if(_loc6_ == "roof" || _loc6_ == "collapse" || _loc6_ == "bomb")
         {
            if(y > _seq.y)
            {
               _layer.add(new OldSprite(OldArray.getRandom(_antennas) as Class,x + _tileSize,y - 128));
            }
            _loc23_ = Math.random();
            if(_loc23_ < 0.2)
            {
               decorate(x,y,width);
            }
            else if(_loc23_ < 0.6)
            {
               _loc26_ = 2 + Math.random() * (width / _tileSize / 4);
               _loc24_ = width / _tileSize - _loc26_ * 2;
               _loc25_ = 1 + Math.random() * 4;
               if(_loc25_ > 2)
               {
                  _layer.add(new OldBlock(x + _loc26_ * _tileSize,y - _loc25_ * _tileSize,_loc24_ * _tileSize,(_loc25_ - 1) * _tileSize,ImgBlock));
                  _layer.add(new OldBlock(x + (_loc26_ + 1) * _tileSize,y - _tileSize,(_loc24_ - 2) * _tileSize,_tileSize,ImgBlock));
               }
               else
               {
                  _layer.add(new OldBlock(x + _loc26_ * _tileSize,y - _loc25_ * _tileSize,_loc24_ * _tileSize,_loc25_ * _tileSize,ImgBlock));
               }
               decorate(x + _loc26_ * _tileSize,y - _loc25_ * _tileSize,_loc24_ * _tileSize);
            }
            else
            {
               _loc25_ = 1 + Math.random() * 4;
               if(width < 12 * _tileSize)
               {
                  _loc25_ = 1;
               }
               _loc1_ = 0;
               while(_loc1_ < _loc25_)
               {
                  _layer.add(new CBlock(x + (1 + _loc1_) * _tileSize,y - (_loc1_ + 1) * _tileSize,width - 2 * (_loc1_ + 1) * _tileSize,_tileSize,ImgSlope));
                  _loc1_++;
               }
               decorate(x + _loc25_ * _tileSize,y - _loc25_ * _tileSize,width - 2 * (_loc25_ + 1) * _tileSize);
            }
            if(Math.random() < 0.5)
            {
               _layer.add(new OldBlock(x + width,y + 16,32,height,ImgEscape));
            }
            if(_loc6_ == "bomb")
            {
               _loc27_ = [];
               _loc1_ = 0;
               while(_loc1_ < 6)
               {
                  _loc27_.push(new OldSprite(ImgDemoGibs,-100,-100,true));
                  _loc1_++;
               }
               _loc20_ = new Bomb(x + width / 2,y,_player,_loc27_,this);
               _layer.add(_loc20_);
               _loc1_ = 0;
               while(_loc1_ < _loc27_.length)
               {
                  _layer.add(_loc27_[_loc1_]);
                  _loc1_++;
               }
            }
         }
         if(_loc6_ == "crane")
         {
            _layer.add(new CraneTrigger(x,y - 32,width,32,_player));
            _layer.add(new CBlock(x,y,width,32,ImgCrane1));
            _loc28_ = Math.random() < 0.5;
            _loc29_ = width * 0.35;
            if(_loc29_ < 128)
            {
               _loc29_ = 128;
            }
            if(_loc28_)
            {
               _layer.add(new OldBlock(x + _loc29_,y + 32,32,height - 32,ImgCrane2));
               _layer.add(new OldSprite(ImgCrane3,x + 8,y + 4));
               _layer.add(new OldSprite(ImgAntenna5,x - 8,y - 128));
               _layer.add(new OldSprite(ImgAntenna5,x + _loc29_ - 8,y - 128));
               _layer.add(new OldSprite(ImgAntenna5,x + width - 24,y - 128));
               _layer.add(new OldSprite(ImgCrane4,x + _loc29_ - 8,y - 9));
               _layer.add(new OldSprite(ImgCrane5,x + _loc29_ + Math.random() * (width - _loc29_ - 64),y + 20));
            }
            else
            {
               _layer.add(new OldBlock(x + width - _loc29_ - 32,y + 32,32,height - 32,ImgCrane2));
               _layer.add(new OldSprite(ImgCrane3,x + width - 72,y + 4));
               _layer.add(new OldSprite(ImgAntenna5,x - 8,y - 128));
               _layer.add(new OldSprite(ImgAntenna5,x + width - _loc29_ - 24,y - 128));
               _layer.add(new OldSprite(ImgAntenna5,x + width - 24,y - 128));
               _loc30_ = new OldSprite(ImgCrane4,x + width - _loc29_ - 40,y - 9,false,true,48);
               _loc30_.facing = FlxSprite.LEFT;
               _layer.add(_loc30_);
               _layer.add(new OldSprite(ImgCrane5,x + Math.random() * (width - _loc29_ - 128),y + 20));
            }
         }
         else
         {
            if(_loc6_ == "hallway")
            {
               _layer.add(new CBlock(x,y,width,_tileSize,OldArray.getRandom(_floors) as Class));
            }
            else
            {
               _layer.add(new CBlock(x,y,width,_tileSize,OldArray.getRandom(_roofs) as Class));
            }
            _layer.add(new CBlock(x,y + _tileSize,width,height - _tileSize,_loc4_));
            if(_loc6_ == "collapse")
            {
               _layer.add(new OldBlock(x,y,width,height,ImgCracks));
            }
            _loc2_ = (height / _tileSize - 1) / 2;
            _loc1_ = 0;
            while(_loc1_ < _loc2_)
            {
               _layer.add(new OldBlock(x + _tileSize,y + (2 + _loc1_ * 2) * _tileSize,width - 2 * _tileSize,_tileSize,_loc5_));
               _loc1_++;
            }
         }
         if(_loc6_ != "hallway")
         {
            if(Math.random() < 0.35)
            {
               _loc2_ = width / 120 * (2 + Math.random() * 12);
               _loc1_ = 0;
               while(_loc1_ < _loc2_)
               {
                  _layer.add(new Dove(x + int(Math.random() * (width - 8)),y - 8,_player,x));
                  _loc1_++;
               }
            }
         }
         if(_loc6_ == "bomb")
         {
            _loc21_ = new OldEmitter(x + width / 2 - 32,y,64,0,null,-3,-240,240,-320,0,-720,720,800,0,ImgDemoGibs,50,true,_layer);
            _loc21_.kill();
            _loc20_.add(_loc21_);
            _layer.add(_loc21_);
         }
         if(_loc6_ == "collapse")
         {
            _loc31_ = new DemoMgr(x,_player,_layer.children());
            _loc31_.add(_loc9_);
            _loc21_ = new OldEmitter(x,y,width,height,null,0.01,-200,200,-120,0,-720,720,400,0,ImgDemoGibs,50,true,_layer);
            _loc21_.kill();
            _layer.add(_loc21_);
            _loc31_.add(_loc21_);
            _layer.add(_loc31_);
         }
         else if(_loc6_ == "roof" && curIndex > 1)
         {
            _loc1_ = 0;
            while(_loc1_ < 3)
            {
               if(Math.random() < 0.15)
               {
                  _layer.add(new Obstacle(x + width / 8 + Math.random() * (width / 2),y,_player,true));
               }
               _loc1_++;
            }
         }
         if(_loc6_ == "hallway")
         {
            _loc8_ *= _tileSize;
            blocks.push(new OldBlock(x,-128,width,y - _loc8_ + 128,null));
            _layer.add(new CBlock(x,0,width,y - _loc8_,_loc4_));
            _loc2_ = (y - _loc8_) / _tileSize / 2;
            _loc1_ = 0;
            while(_loc1_ < _loc2_)
            {
               _layer.add(new OldBlock(x + _tileSize,y - _loc8_ - (2 + _loc1_ * 2) * _tileSize,width - 2 * _tileSize,_tileSize,_loc5_));
               _loc1_++;
            }
            _layer.add(new CBlock(x,y - _tileSize,width,_tileSize,ImgHall1));
            _layer.add(new CBlock(x,y - 2 * _tileSize,width,_tileSize,ImgHall2));
            _layer.add(new OldSprite(null,x,y - _loc8_,false,false,width,_loc8_ - 2 * _tileSize,4281677117));
            _layer.add(new Window(x + width - Window.w - 1,y,_loc8_,_layer,_player,_shardsA));
            _layer.add(new Window(x + 1,y,_loc8_,_layer,_player,_shardsB));
            _loc2_ = (width / _tileSize - 3) / 4;
            _loc1_ = 1;
            while(_loc1_ < _loc2_)
            {
               if(Math.random() <= 0.65)
               {
                  _loc3_ = new OldSprite(ImgDoors,x + _loc1_ * _tileSize * 4 - _tileSize,y - 19,true,false,12);
                  _loc3_.randomFrame();
                  _layer.add(_loc3_);
               }
               _loc1_++;
            }
            if(curIndex == 0)
            {
               _layer.add(new Obstacle(32 * _tileSize,y,_player));
               _layer.add(new Obstacle(48 * _tileSize,y,_player));
            }
            else
            {
               _loc1_ = 0;
               while(_loc1_ < 3)
               {
                  if(Math.random() < 0.65)
                  {
                     _layer.add(new Obstacle(x + width / 8 + Math.random() * (width / 2),y,_player));
                  }
                  _loc1_++;
               }
            }
         }
         if(_loc6_ == "collapse")
         {
            _loc32_ = width / _tileSize * 0.5;
            if(_loc32_ > height / _tileSize - 1)
            {
               _loc32_ = height / _tileSize - 1;
            }
            height -= _loc32_ * _tileSize;
            y += _loc32_ * _tileSize;
         }
         ++curIndex;
      }
      
      public function clear() : void
      {
         _layer.destroy();
         blocks.clear();
      }
      
      override public function draw() : void
      {
         ;
         _layer.render();
      }
      
      override public function update() : void
      {
         getScreenXY(_p);
         if(_p.x + width < 0)
         {
            reset();
         }
         super.update();
         _layer.update();
      }
      
      public function aftermath() : void
      {
         FlxG.flash(4294967295,4);
         clear();
         (_layer.add(new OldEmitter(x + width / 2,-FlxG.height,FlxG.width,FlxG.height,null,-10,0,0,-400,200,0,0,100,0,ImgDemoGibs,200,true,_layer)) as OldEmitter);
      }
   }
}

