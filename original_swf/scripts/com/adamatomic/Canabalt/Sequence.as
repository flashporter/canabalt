package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.*;
   import flash.geom.Point;
   
   public class Sequence extends FlxCore
   {
      
      public static var curIndex:uint;
      
      public static var nextType:uint;
      
      public static var nextIndex:uint;
      
      private var _player:Player;
      
      private var ImgRoof1:Class = Sequence_ImgRoof1;
      
      private var ImgRoof3:Class = Sequence_ImgRoof3;
      
      private var ImgEscape:Class = Sequence_ImgEscape;
      
      private var ImgAC:Class = Sequence_ImgAC;
      
      private var ImgRoof6:Class = Sequence_ImgRoof6;
      
      private var ImgReservoir:Class = Sequence_ImgReservoir;
      
      private var ImgRoof5:Class = Sequence_ImgRoof5;
      
      private var _floors:FlxArray;
      
      private var ImgWindow1:Class = Sequence_ImgWindow1;
      
      private var ImgWindow2:Class = Sequence_ImgWindow2;
      
      private var ImgWindow3:Class = Sequence_ImgWindow3;
      
      private var ImgWindow4:Class = Sequence_ImgWindow4;
      
      private var _roofs:FlxArray;
      
      private var ImgFloor1:Class = Sequence_ImgFloor1;
      
      private var ImgFloor2:Class = Sequence_ImgFloor2;
      
      private const _tileSize:uint = 16;
      
      private var ImgHall1:Class = Sequence_ImgHall1;
      
      private var ImgHall2:Class = Sequence_ImgHall2;
      
      private var ImgDishes:Class = Sequence_ImgDishes;
      
      private var _shardsA:FlxArray;
      
      private var ImgFence:Class = Sequence_ImgFence;
      
      private var _windows:FlxArray;
      
      private var _shardsB:FlxArray;
      
      private var ImgSkylight:Class = Sequence_ImgSkylight;
      
      private var _layer:FlxLayer;
      
      private var ImgPipe1:Class = Sequence_ImgPipe1;
      
      private var ImgPipe2:Class = Sequence_ImgPipe2;
      
      private var ImgCracks:Class = Sequence_ImgCracks;
      
      public var blocks:FlxArray;
      
      private var _seq:Sequence;
      
      private var ImgDoors:Class = Sequence_ImgDoors;
      
      private var ImgBlock:Class = Sequence_ImgBlock;
      
      private var _antennas:FlxArray;
      
      private var ImgWall1:Class = Sequence_ImgWall1;
      
      private var ImgWall2:Class = Sequence_ImgWall2;
      
      private var ImgWall3:Class = Sequence_ImgWall3;
      
      private var ImgWall4:Class = Sequence_ImgWall4;
      
      private var ImgSlope:Class = Sequence_ImgSlope;
      
      private var ImgCrane1:Class = Sequence_ImgCrane1;
      
      private var ImgCrane2:Class = Sequence_ImgCrane2;
      
      private var ImgCrane3:Class = Sequence_ImgCrane3;
      
      private var ImgCrane5:Class = Sequence_ImgCrane5;
      
      private var ImgAntenna1:Class = Sequence_ImgAntenna1;
      
      private var ImgAntenna2:Class = Sequence_ImgAntenna2;
      
      private var ImgAntenna3:Class = Sequence_ImgAntenna3;
      
      public var roof:Boolean;
      
      private var ImgAntenna5:Class = Sequence_ImgAntenna5;
      
      private var ImgAntenna6:Class = Sequence_ImgAntenna6;
      
      private var ImgAntenna4:Class = Sequence_ImgAntenna4;
      
      private var ImgCrane4:Class = Sequence_ImgCrane4;
      
      private var ImgAccess:Class = Sequence_ImgAccess;
      
      private var _walls:FlxArray;
      
      private var _p:Point;
      
      private var ImgDemoGibs:Class = Sequence_ImgDemoGibs;
      
      private var ImgRoof2:Class = Sequence_ImgRoof2;
      
      private var ImgRoof4:Class = Sequence_ImgRoof4;
      
      public function Sequence(param1:Player, param2:FlxArray, param3:FlxArray)
      {
         super();
         _player = param1;
         _shardsA = param2;
         _shardsB = param3;
         x = 0;
         y = 0;
         width = 0;
         height = 0;
         _walls = new FlxArray();
         _walls.add(ImgWall1);
         _walls.add(ImgWall2);
         _walls.add(ImgWall3);
         _walls.add(ImgWall4);
         _roofs = new FlxArray();
         _roofs.add(ImgRoof1);
         _roofs.add(ImgRoof2);
         _roofs.add(ImgRoof3);
         _roofs.add(ImgRoof4);
         _roofs.add(ImgRoof5);
         _roofs.add(ImgRoof6);
         _floors = new FlxArray();
         _floors.add(ImgFloor1);
         _floors.add(ImgFloor2);
         _windows = new FlxArray();
         _windows.add(ImgWindow1);
         _windows.add(ImgWindow2);
         _windows.add(ImgWindow3);
         _windows.add(ImgWindow4);
         _antennas = new FlxArray();
         _antennas.add(ImgAntenna1);
         _antennas.add(ImgAntenna2);
         _antennas.add(ImgAntenna3);
         _antennas.add(ImgAntenna4);
         _antennas.add(ImgAntenna5);
         _antennas.add(ImgAntenna6);
         _antennas.add(ImgDishes);
         _layer = new FlxLayer();
         _p = new Point();
         blocks = new FlxArray();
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
               _layer.add(new FlxSprite(ImgAC,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize));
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
                  _layer.add(new FlxSprite(ImgPipe1,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize));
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
                  _layer.add(new FlxSprite(ImgPipe2,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize * 2));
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
                     _layer.add(new FlxSprite(FlxArray.getRandom(_antennas) as Class,param1 + _tileSize + _loc6_ * _loc4_,param2 - 128));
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
                  _layer.add(new FlxSprite(ImgSkylight,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize + 1));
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
                  _layer.add(new FlxSprite(ImgAccess,param1 + _tileSize + _loc6_ * _loc4_,param2 - 24));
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
                  _layer.add(new FlxSprite(ImgReservoir,param1 + _tileSize + _loc6_ * _loc4_,param2 - _tileSize * 6));
               }
               _loc4_++;
            }
         }
         if(Math.random() < 0.4)
         {
            _loc5_ = param3 / 32 - 1;
            _layer.add(new FlxBlock(param1 + 32,param2 - 32,_loc5_ * 32,32,ImgFence));
         }
      }
      
      public function reset() : void
      {
         var _loc1_:int = 0;
         var _loc2_:int = 0;
         var _loc3_:FlxSprite = null;
         var _loc9_:FlxBlock = null;
         var _loc20_:Bomb = null;
         var _loc21_:FlxEmitter = null;
         var _loc22_:* = 0;
         var _loc23_:Number = NaN;
         var _loc24_:int = 0;
         var _loc25_:int = 0;
         var _loc26_:int = 0;
         var _loc27_:FlxArray = null;
         var _loc28_:Boolean = false;
         var _loc29_:int = 0;
         var _loc30_:FlxSprite = null;
         var _loc31_:DemoMgr = null;
         var _loc32_:int = 0;
         clear();
         var _loc4_:Class = FlxArray.getRandom(_walls) as Class;
         var _loc5_:Class = FlxArray.getRandom(_windows) as Class;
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
         _loc9_ = new FlxBlock(x,y,width + 8,height,null);
         blocks.add(_loc9_);
         if(_loc6_ == "roof" || _loc6_ == "collapse" || _loc6_ == "bomb")
         {
            if(y > _seq.y)
            {
               _layer.add(new FlxSprite(FlxArray.getRandom(_antennas) as Class,x + _tileSize,y - 128));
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
                  _layer.add(new FlxBlock(x + _loc26_ * _tileSize,y - _loc25_ * _tileSize,_loc24_ * _tileSize,(_loc25_ - 1) * _tileSize,ImgBlock));
                  _layer.add(new FlxBlock(x + (_loc26_ + 1) * _tileSize,y - _tileSize,(_loc24_ - 2) * _tileSize,_tileSize,ImgBlock));
               }
               else
               {
                  _layer.add(new FlxBlock(x + _loc26_ * _tileSize,y - _loc25_ * _tileSize,_loc24_ * _tileSize,_loc25_ * _tileSize,ImgBlock));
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
               _layer.add(new FlxBlock(x + width,y + 16,32,height,ImgEscape));
            }
            if(_loc6_ == "bomb")
            {
               _loc27_ = new FlxArray();
               _loc1_ = 0;
               while(_loc1_ < 6)
               {
                  _loc27_.push(new FlxSprite(ImgDemoGibs,-100,-100,true));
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
               _layer.add(new FlxBlock(x + _loc29_,y + 32,32,height - 32,ImgCrane2));
               _layer.add(new FlxSprite(ImgCrane3,x + 8,y + 4));
               _layer.add(new FlxSprite(ImgAntenna5,x - 8,y - 128));
               _layer.add(new FlxSprite(ImgAntenna5,x + _loc29_ - 8,y - 128));
               _layer.add(new FlxSprite(ImgAntenna5,x + width - 24,y - 128));
               _layer.add(new FlxSprite(ImgCrane4,x + _loc29_ - 8,y - 9));
               _layer.add(new FlxSprite(ImgCrane5,x + _loc29_ + Math.random() * (width - _loc29_ - 64),y + 20));
            }
            else
            {
               _layer.add(new FlxBlock(x + width - _loc29_ - 32,y + 32,32,height - 32,ImgCrane2));
               _layer.add(new FlxSprite(ImgCrane3,x + width - 72,y + 4));
               _layer.add(new FlxSprite(ImgAntenna5,x - 8,y - 128));
               _layer.add(new FlxSprite(ImgAntenna5,x + width - _loc29_ - 24,y - 128));
               _layer.add(new FlxSprite(ImgAntenna5,x + width - 24,y - 128));
               _loc30_ = new FlxSprite(ImgCrane4,x + width - _loc29_ - 40,y - 9,false,true,48);
               _loc30_.facing = FlxSprite.LEFT;
               _layer.add(_loc30_);
               _layer.add(new FlxSprite(ImgCrane5,x + Math.random() * (width - _loc29_ - 128),y + 20));
            }
         }
         else
         {
            if(_loc6_ == "hallway")
            {
               _layer.add(new CBlock(x,y,width,_tileSize,FlxArray.getRandom(_floors) as Class));
            }
            else
            {
               _layer.add(new CBlock(x,y,width,_tileSize,FlxArray.getRandom(_roofs) as Class));
            }
            _layer.add(new CBlock(x,y + _tileSize,width,height - _tileSize,_loc4_));
            if(_loc6_ == "collapse")
            {
               _layer.add(new FlxBlock(x,y,width,height,ImgCracks));
            }
            _loc2_ = (height / _tileSize - 1) / 2;
            _loc1_ = 0;
            while(_loc1_ < _loc2_)
            {
               _layer.add(new FlxBlock(x + _tileSize,y + (2 + _loc1_ * 2) * _tileSize,width - 2 * _tileSize,_tileSize,_loc5_));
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
            _loc21_ = new FlxEmitter(x + width / 2 - 32,y,64,0,null,-3,-240,240,-320,0,-720,720,800,0,ImgDemoGibs,50,true,_layer);
            _loc21_.kill();
            _loc20_.add(_loc21_);
            _layer.add(_loc21_);
         }
         if(_loc6_ == "collapse")
         {
            _loc31_ = new DemoMgr(x,_player,_layer.children());
            _loc31_.add(_loc9_);
            _loc21_ = new FlxEmitter(x,y,width,height,null,0.01,-200,200,-120,0,-720,720,400,0,ImgDemoGibs,50,true,_layer);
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
            blocks.add(new FlxBlock(x,-128,width,y - _loc8_ + 128,null));
            _layer.add(new CBlock(x,0,width,y - _loc8_,_loc4_));
            _loc2_ = (y - _loc8_) / _tileSize / 2;
            _loc1_ = 0;
            while(_loc1_ < _loc2_)
            {
               _layer.add(new FlxBlock(x + _tileSize,y - _loc8_ - (2 + _loc1_ * 2) * _tileSize,width - 2 * _tileSize,_tileSize,_loc5_));
               _loc1_++;
            }
            _layer.add(new CBlock(x,y - _tileSize,width,_tileSize,ImgHall1));
            _layer.add(new CBlock(x,y - 2 * _tileSize,width,_tileSize,ImgHall2));
            _layer.add(new FlxSprite(null,x,y - _loc8_,false,false,width,_loc8_ - 2 * _tileSize,4281677117));
            _layer.add(new Window(x + width - Window.w - 1,y,_loc8_,_layer,_player,_shardsA));
            _layer.add(new Window(x + 1,y,_loc8_,_layer,_player,_shardsB));
            _loc2_ = (width / _tileSize - 3) / 4;
            _loc1_ = 1;
            while(_loc1_ < _loc2_)
            {
               if(Math.random() <= 0.65)
               {
                  _loc3_ = new FlxSprite(ImgDoors,x + _loc1_ * _tileSize * 4 - _tileSize,y - 19,true,false,12);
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
      
      override public function render() : void
      {
         super.render();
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
         (_layer.add(new FlxEmitter(x + width / 2,-FlxG.height,FlxG.width,FlxG.height,null,-10,0,0,-400,200,0,0,100,0,ImgDemoGibs,200,true,_layer)) as FlxEmitter).reset();
      }
   }
}

