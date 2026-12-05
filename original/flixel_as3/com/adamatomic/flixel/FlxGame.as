package com.adamatomic.flixel
{
   import com.adamatomic.flixel.data.FlxLogoPixel;
   import com.adamatomic.flixel.data.FlxPanel;
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.Sprite;
   import flash.display.StageAlign;
   import flash.display.StageScaleMode;
   import flash.events.*;
   import flash.geom.ColorTransform;
   import flash.geom.Rectangle;
   import flash.media.SoundTransform;
   import flash.text.AntiAliasType;
   import flash.text.GridFitType;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import flash.ui.Keyboard;
   import flash.ui.Mouse;
   import flash.utils.getTimer;
   
   public class FlxGame extends Sprite
   {
      
      private var _bmpFront:Bitmap;
      
      private var ImgKeyC:Class = FlxGame_ImgKeyC;
      
      private var _panel:FlxPanel;
      
      private var _FPS:Array;
      
      private var _flashDelay:Number;
      
      private var ImgKeyMinus:Class = FlxGame_ImgKeyMinus;
      
      private var SndBeep:Class = FlxGame_SndBeep;
      
      private var _console:Sprite;
      
      private const MAX_CONSOLE_LINES:uint = 256;
      
      private var _flashHelper:Number;
      
      private var ImgKeyX:Class = FlxGame_ImgKeyX;
      
      private var _logoFade:Bitmap;
      
      private var _help:Array;
      
      private var _consoleYT:Number;
      
      private var _quakeIntensity:Number;
      
      private var _elapsed:Number;
      
      private var _consoleY:Number;
      
      private var _flipped:Boolean;
      
      private var _total:uint;
      
      private var _soundTrayBars:Array;
      
      private var junk:String = "FlxGame_junk";
      
      private var ImgKeyMouse:Class = FlxGame_ImgKeyMouse;
      
      private var _flashComplete:Function;
      
      private var _paused:Boolean;
      
      private var _focusPopup:Sprite;
      
      private var _quakeTimer:Number;
      
      private var _fade:Bitmap;
      
      private var _fc:uint;
      
      private var _buffer:Sprite;
      
      private const MAX_ELAPSED:Number = 0.0333;
      
      private var _poweredBy:Bitmap;
      
      private var _consoleText:TextField;
      
      private var _fSound:Class;
      
      private var _soundTray:Sprite;
      
      private var _frame:Class;
      
      private var _cursor:Bitmap;
      
      private var ImgKeyPlus:Class = FlxGame_ImgKeyPlus;
      
      private var ImgPoweredBy:Class = FlxGame_ImgPoweredBy;
      
      private var _soundTrayTimer:Number;
      
      private var SndFlixel:Class = FlxGame_SndFlixel;
      
      private var _gy:int;
      
      private var _fpsUpdate:Boolean;
      
      private var _gx:int;
      
      private var _curState:FlxState;
      
      private var ImgKeysArrows:Class = FlxGame_ImgKeysArrows;
      
      private var _showLogo:Boolean;
      
      private var _curFPS:uint;
      
      private var _created:Boolean;
      
      private var _focusField:TextField;
      
      private var _consoleFPS:TextField;
      
      private var _fadeComplete:Function;
      
      private var _iState:Class;
      
      private var _bmpBack:Bitmap;
      
      private var _consoleLines:Array;
      
      private var _logoTimer:Number;
      
      private var _quakeLength:Number;
      
      private var _logoComplete:Boolean;
      
      private var _f:FlxArray;
      
      private var _fadeHelper:Number;
      
      private var _fadeDelay:Number;
      
      private var ImgKey0:Class = FlxGame_ImgKey0;
      
      private var ImgKey1:Class = FlxGame_ImgKey1;
      
      private var _flash:Bitmap;
      
      private var _z:uint;
      
      private var _bgc:Number;
      
      public function FlxGame(param1:uint, param2:uint, param3:Class, param4:uint = 2, param5:Number = 4278190080, param6:Boolean = true, param7:Number = 4294967295, param8:Class = null, param9:Class = null, param10:uint = 0, param11:uint = 0)
      {
         super();
         _z = param4;
         _gx = param10;
         _gy = param11;
         _bgc = param5;
         _fc = param7;
         FlxG.setGameData(param1,param2,switchState,log,quake,flash,fade,setCursor,showSupportPanel,hideSupportPanel);
         _created = false;
         addEventListener(Event.ENTER_FRAME,onEnterFrame);
         _elapsed = 0;
         _total = 0;
         _fpsUpdate = true;
         Mouse.hide();
         _logoComplete = false;
         _f = null;
         _quakeTimer = 0;
         _quakeIntensity = 0;
         _quakeLength = 0;
         if(param8 == null)
         {
            _fSound = SndFlixel;
         }
         else
         {
            _fSound = param8;
         }
         _curState = null;
         _frame = param9;
         _iState = param3;
         _FPS = new Array(8);
         _curFPS = 0;
         _paused = false;
         _help = new Array();
         _help.push("A Button");
         _help.push("B Button");
         _help.push("Mouse");
         _help.push("Move");
         _showLogo = param6;
         _panel = new FlxPanel();
      }
      
      private function showSupportPanel(param1:Boolean = true) : void
      {
         _panel.show(param1);
      }
      
      private function onFocus(param1:Event = null) : void
      {
         if(!_panel.visible)
         {
            Mouse.hide();
         }
         _focusPopup.visible = false;
         FlxG.resetKeys();
         _paused = false;
         FlxG.playMusic();
         stage.frameRate = 90;
      }
      
      private function log(param1:String) : void
      {
         var _loc2_:String = null;
         var _loc3_:uint = 0;
         if(param1 == null)
         {
            param1 = "ERROR: NULL GAME LOG MESSAGE";
         }
         if(_console == null)
         {
            trace(param1);
            return;
         }
         _consoleLines.push(param1);
         if(_consoleLines.length > MAX_CONSOLE_LINES)
         {
            _consoleLines.shift();
            _loc2_ = "";
            _loc3_ = 0;
            while(_loc3_ < _consoleLines.length)
            {
               _loc2_ += _consoleLines[_loc3_] + "\n";
               _loc3_++;
            }
            _consoleText.text = _loc2_;
         }
         else
         {
            _consoleText.appendText(param1 + "\n");
         }
         _consoleText.scrollV = _consoleText.height;
      }
      
      private function setCursor(param1:Class) : void
      {
         if(_cursor != null)
         {
            _buffer.removeChild(_cursor);
         }
         _cursor = _buffer.addChild(new param1()) as Bitmap;
      }
      
      protected function help(param1:String = null, param2:String = null, param3:String = null, param4:String = null) : void
      {
         if(param1 != null)
         {
            _help[0] = param1;
         }
         if(param2 != null)
         {
            _help[1] = param2;
         }
         if(param3 != null)
         {
            _help[2] = param3;
         }
         if(param4 != null)
         {
            _help[3] = param4;
         }
      }
      
      private function toggleConsole() : void
      {
         if(_consoleYT == _gy * _z)
         {
            _consoleYT = _gy * _z - FlxG.height * _z;
         }
         else
         {
            _consoleYT = _gy * _z;
            _console.visible = true;
         }
      }
      
      private function showSoundTray() : void
      {
         FlxG.play(SndBeep);
         _soundTrayTimer = 1;
         _soundTray.y = _gy * _z;
         _soundTray.visible = true;
         var _loc1_:uint = Math.round(FlxG.getMasterVolume() * 10);
         if(FlxG.getMute())
         {
            _loc1_ = 0;
         }
         var _loc2_:uint = 0;
         while(_loc2_ < _soundTrayBars.length)
         {
            if(_loc2_ < _loc1_)
            {
               _soundTrayBars[_loc2_].alpha = 1;
            }
            else
            {
               _soundTrayBars[_loc2_].alpha = 0.5;
            }
            _loc2_++;
         }
      }
      
      private function fade(param1:uint, param2:Number = 1, param3:Function = null, param4:Boolean = false) : void
      {
         if(param1 == 0)
         {
            _fade.visible = false;
            return;
         }
         if(!param4 && _fade.visible)
         {
            return;
         }
         _fade.bitmapData.fillRect(new Rectangle(0,0,_fade.width,_fade.height),param1);
         _fadeDelay = param2;
         _fadeComplete = param3;
         _fadeHelper = 0;
         _fade.alpha = 0;
         _fade.visible = true;
      }
      
      private function onMouseUp(param1:MouseEvent) : void
      {
         FlxG.kMouse = false;
         FlxG.releaseKey(6);
      }
      
      protected function setupSupportPanel(param1:String, param2:Number, param3:String, param4:String, param5:String) : void
      {
         _panel.init(param1,param2,param3,param4,param5);
      }
      
      private function onKeyUp(param1:KeyboardEvent) : void
      {
         var _loc3_:uint = 0;
         var _loc4_:uint = 0;
         var _loc5_:Bitmap = null;
         var _loc2_:String = String.fromCharCode(param1.charCode);
         if(param1.keyCode == 37)
         {
            FlxG.kLeft = false;
            FlxG.releaseKey(0);
         }
         else if(param1.keyCode == 39)
         {
            FlxG.kRight = false;
            FlxG.releaseKey(1);
         }
         else if(param1.keyCode == 38)
         {
            FlxG.kUp = false;
            FlxG.releaseKey(2);
         }
         else if(param1.keyCode == 40)
         {
            FlxG.kDown = false;
            FlxG.releaseKey(3);
         }
         else if(_loc2_ == "x" || _loc2_ == "X" || param1.keyCode == Keyboard.TAB)
         {
            FlxG.kA = false;
            FlxG.releaseKey(4);
         }
         else if(_loc2_ == "c" || _loc2_ == "C" || param1.keyCode == Keyboard.SPACE)
         {
            FlxG.kB = false;
            FlxG.releaseKey(5);
         }
         else if(_loc2_ == "0" || _loc2_ == ")")
         {
            FlxG.setMute(!FlxG.getMute());
            showSoundTray();
         }
         else if(_loc2_ == "-" || _loc2_ == "_")
         {
            FlxG.setMute(false);
            FlxG.setMasterVolume(FlxG.getMasterVolume() - 0.1);
            showSoundTray();
         }
         else if(_loc2_ == "+" || _loc2_ == "=")
         {
            FlxG.setMute(false);
            FlxG.setMasterVolume(FlxG.getMasterVolume() + 0.1);
            showSoundTray();
         }
         else if(_loc2_ == "1" || _loc2_ == "!" || _loc2_ == "~" || _loc2_ == "`")
         {
            toggleConsole();
         }
         else if(param1.keyCode == Keyboard.ESCAPE)
         {
            stage.displayState = "fullScreen";
            _loc3_ = FlxG.width * _z;
            _loc4_ = FlxG.height * _z;
            if(_frame != null)
            {
               _loc5_ = new _frame();
               _loc3_ = _loc5_.width * _z;
               _loc4_ = _loc5_.height * _z;
            }
            x = (stage.fullScreenWidth - _loc3_) / 2;
            y = (stage.fullScreenHeight - _loc4_) / 2;
         }
      }
      
      private function onEnterFrame(param1:Event) : void
      {
         var _loc2_:uint = 0;
         var _loc4_:uint = 0;
         var _loc5_:Bitmap = null;
         var _loc6_:uint = 0;
         var _loc7_:uint = 0;
         var _loc8_:int = 0;
         var _loc9_:int = 0;
         var _loc10_:ColorTransform = null;
         var _loc11_:TextField = null;
         var _loc12_:Bitmap = null;
         var _loc13_:uint = 0;
         var _loc14_:uint = 0;
         var _loc15_:Bitmap = null;
         var _loc3_:uint = uint(getTimer());
         _elapsed = (_loc3_ - _total) / 1000;
         _total = _loc3_;
         FlxG.elapsed = _elapsed;
         if(FlxG.elapsed > MAX_ELAPSED)
         {
            FlxG.elapsed = MAX_ELAPSED;
         }
         if(_logoComplete)
         {
            _panel.update();
            if(_soundTrayTimer > 0)
            {
               _soundTrayTimer -= _elapsed;
            }
            else if(_soundTray.y > -_soundTray.height)
            {
               _soundTray.y -= _elapsed * FlxG.height * 2;
               if(_soundTray.y < -_soundTray.height)
               {
                  _soundTray.visible = false;
               }
            }
            if(_console.visible)
            {
               _FPS[_curFPS] = 1 / _elapsed;
               if(++_curFPS >= _FPS.length)
               {
                  _curFPS = 0;
               }
               _fpsUpdate = !_fpsUpdate;
               if(_fpsUpdate)
               {
                  _loc4_ = 0;
                  _loc2_ = 0;
                  while(_loc2_ < _FPS.length)
                  {
                     _loc4_ += _FPS[_loc2_];
                     _loc2_++;
                  }
                  _consoleFPS.text = Math.floor(_loc4_ / _FPS.length) + " fps";
               }
            }
            if(_consoleY < _consoleYT)
            {
               _consoleY += FlxG.height * 10 * _elapsed;
            }
            else if(_consoleY > _consoleYT)
            {
               _consoleY -= FlxG.height * 10 * _elapsed;
            }
            if(_consoleY > _gy * _z)
            {
               _consoleY = _gy * _z;
            }
            else if(_consoleY < _gy * _z - FlxG.height * _z)
            {
               _consoleY = _gy * _z - FlxG.height * _z;
               _console.visible = false;
            }
            _console.y = Math.floor(_consoleY);
            if(!_paused)
            {
               FlxG.updateKeys();
               if(_cursor != null)
               {
                  _cursor.x = FlxG.mouse.x + FlxG.scroll.x;
                  _cursor.y = FlxG.mouse.y + FlxG.scroll.y;
               }
               FlxG.doFollow();
               _curState.update();
               if(_quakeTimer > 0)
               {
                  _quakeTimer += _elapsed;
                  if(_quakeTimer > _quakeLength)
                  {
                     _quakeTimer = 0;
                     _buffer.x = 0;
                     _buffer.y = 0;
                  }
                  else
                  {
                     _buffer.y = (Math.random() * _quakeIntensity * FlxG.height * 3 * 2 - _quakeIntensity * FlxG.height) * _z;
                  }
               }
               if(_flash.visible)
               {
                  _flashHelper -= _elapsed / _flashDelay;
                  _flash.alpha = _flashHelper;
                  if(_flash.alpha <= 0)
                  {
                     _flash.visible = false;
                     if(_flashComplete != null)
                     {
                        _flashComplete();
                     }
                  }
               }
               if(_fade.visible && _fade.alpha != 1)
               {
                  _fadeHelper += _elapsed / _fadeDelay;
                  _fade.alpha = _fadeHelper;
                  if(_fade.alpha >= 1)
                  {
                     _fade.alpha = 1;
                     if(_fadeComplete != null)
                     {
                        _fadeComplete();
                     }
                  }
               }
               if(_flipped)
               {
                  _bmpFront.bitmapData.fillRect(new Rectangle(0,0,_bmpFront.width,_bmpFront.height),_bgc);
                  FlxG.buffer = _bmpFront.bitmapData;
               }
               else
               {
                  _bmpBack.bitmapData.fillRect(new Rectangle(0,0,_bmpBack.width,_bmpBack.height),_bgc);
                  FlxG.buffer = _bmpBack.bitmapData;
               }
               _curState.render();
               _panel.render();
               _bmpBack.visible = !(_bmpFront.visible = _flipped);
               _flipped = !_flipped;
            }
         }
         else if(_created)
         {
            if(!_showLogo)
            {
               _logoComplete = true;
               switchState(_iState);
            }
            else
            {
               if(_f == null)
               {
                  _f = new FlxArray();
                  _loc6_ = 1;
                  if(FlxG.height > 200)
                  {
                     _loc6_ = 2;
                  }
                  _loc7_ = 32 * _loc6_;
                  _loc8_ = FlxG.height * _z / 2 - _loc7_ * 2;
                  _loc9_ = FlxG.width * _z / 2 - _loc7_;
                  _f.push(addChild(new FlxLogoPixel(_loc9_ + _loc7_,_loc8_,_loc7_,0,_fc)) as FlxLogoPixel);
                  _f.push(addChild(new FlxLogoPixel(_loc9_,_loc8_ + _loc7_,_loc7_,1,_fc)) as FlxLogoPixel);
                  _f.push(addChild(new FlxLogoPixel(_loc9_,_loc8_ + _loc7_ * 2,_loc7_,2,_fc)) as FlxLogoPixel);
                  _f.push(addChild(new FlxLogoPixel(_loc9_ + _loc7_,_loc8_ + _loc7_ * 2,_loc7_,3,_fc)) as FlxLogoPixel);
                  _f.push(addChild(new FlxLogoPixel(_loc9_,_loc8_ + _loc7_ * 3,_loc7_,4,_fc)) as FlxLogoPixel);
                  _poweredBy = new ImgPoweredBy();
                  _poweredBy.scaleX = _loc6_;
                  _poweredBy.scaleY = _loc6_;
                  _poweredBy.x = FlxG.width * _z / 2 - _poweredBy.width / 2;
                  _poweredBy.y = _loc8_ + _loc7_ * 4 + 16;
                  _loc10_ = new ColorTransform();
                  _loc10_.color = _fc;
                  _poweredBy.bitmapData.colorTransform(new Rectangle(0,0,_poweredBy.width,_poweredBy.height),_loc10_);
                  addChild(_poweredBy);
                  _logoFade = addChild(new Bitmap(new BitmapData(FlxG.width * _z,FlxG.height * _z,true,4278190080))) as Bitmap;
                  _logoFade.x = _gx * _z;
                  _logoFade.y = _gy * _z;
                  if(_fSound != null)
                  {
                     new _fSound().play(0,0,new SoundTransform(0.35,0));
                  }
               }
               _logoTimer += _elapsed;
               _loc2_ = 0;
               while(_loc2_ < _f.length)
               {
                  _f[_loc2_].update();
                  _loc2_++;
               }
               if(_logoFade.alpha > 0)
               {
                  _logoFade.alpha -= _elapsed * 0.5;
               }
               if(_logoTimer > 2)
               {
                  removeChild(_poweredBy);
                  _loc2_ = 0;
                  while(_loc2_ < _f.length)
                  {
                     removeChild(_f[_loc2_]);
                     _loc2_++;
                  }
                  _f.clear();
                  removeChild(_logoFade);
                  switchState(_iState);
                  _logoComplete = true;
               }
            }
         }
         else if(root != null)
         {
            stage.showDefaultContextMenu = false;
            stage.scaleMode = StageScaleMode.NO_SCALE;
            stage.align = StageAlign.TOP_LEFT;
            stage.frameRate = 90;
            _buffer = new Sprite();
            _buffer.scaleX = _z;
            _buffer.scaleY = _z;
            addChild(_buffer);
            _bmpBack = new Bitmap(new BitmapData(FlxG.width,FlxG.height,true,_bgc));
            _bmpBack.x = _gx;
            _bmpBack.y = _gy;
            _buffer.addChild(_bmpBack);
            _bmpFront = new Bitmap(new BitmapData(_bmpBack.width,_bmpBack.height,true,_bgc));
            _bmpFront.x = _bmpBack.x;
            _bmpFront.y = _bmpBack.y;
            _buffer.addChild(_bmpFront);
            _flipped = false;
            _flash = new Bitmap(new BitmapData(FlxG.width * _z,FlxG.height * _z));
            _flash.x = _gx * _z;
            _flash.y = _gy * _z;
            _flash.visible = false;
            addChild(_flash);
            _fade = new Bitmap(new BitmapData(FlxG.width * _z,FlxG.height * _z));
            _fade.x = _gx * _z;
            _fade.y = _gy * _z;
            _fade.visible = false;
            addChild(_fade);
            _console = new Sprite();
            _console.visible = false;
            _console.x = _gx * _z;
            _console.y = _gy * _z - FlxG.height * _z;
            _consoleYT = _consoleY = _console.y;
            _loc5_ = new Bitmap(new BitmapData(FlxG.width * _z,FlxG.height * _z,true,2130706432));
            _console.addChild(_loc5_);
            _consoleText = new TextField();
            _consoleText.width = _loc5_.width;
            _consoleText.height = _loc5_.height;
            _consoleText.multiline = true;
            _consoleText.wordWrap = true;
            _consoleText.embedFonts = true;
            _consoleText.antiAliasType = AntiAliasType.NORMAL;
            _consoleText.gridFitType = GridFitType.PIXEL;
            _consoleText.defaultTextFormat = new TextFormat("system",8,16777215);
            _console.addChild(_consoleText);
            _consoleFPS = new TextField();
            _consoleFPS.width = _loc5_.width;
            _consoleFPS.height = 20;
            _consoleFPS.multiline = true;
            _consoleFPS.wordWrap = true;
            _consoleFPS.embedFonts = true;
            _consoleFPS.antiAliasType = AntiAliasType.NORMAL;
            _consoleFPS.gridFitType = GridFitType.PIXEL;
            _consoleFPS.defaultTextFormat = new TextFormat("system",16,16777215,true,null,null,null,null,"right");
            _console.addChild(_consoleFPS);
            _consoleLines = new Array();
            addChild(_console);
            log("flixel v1.25");
            log("---------------------------------------");
            stage.addEventListener(KeyboardEvent.KEY_DOWN,onKeyDown);
            stage.addEventListener(KeyboardEvent.KEY_UP,onKeyUp);
            stage.addEventListener(MouseEvent.MOUSE_DOWN,onMouseDown);
            stage.addEventListener(MouseEvent.MOUSE_UP,onMouseUp);
            _focusPopup = new Sprite();
            _focusPopup.visible = false;
            if(FlxG.width > 160)
            {
               _focusPopup.scaleX = 2;
               _focusPopup.scaleY = 2;
            }
            _focusPopup.x = _gx * _z + 8 * _z;
            _focusPopup.y = _gy * _z + FlxG.height * _z / 4;
            _loc5_ = new Bitmap(new BitmapData(160,100,true,3204448256));
            _focusPopup.x = (_gx + FlxG.width / 2) * _z - _loc5_.width / 2 * _focusPopup.scaleX;
            _focusPopup.y = (_gy + FlxG.height / 2) * _z - _loc5_.height / 2 * _focusPopup.scaleY;
            _focusPopup.addChild(_loc5_);
            _loc11_ = new TextField();
            _loc11_.width = _loc5_.width;
            _loc11_.height = 20;
            _loc11_.multiline = true;
            _loc11_.wordWrap = true;
            _loc11_.selectable = false;
            _loc11_.embedFonts = true;
            _loc11_.antiAliasType = AntiAliasType.NORMAL;
            _loc11_.gridFitType = GridFitType.PIXEL;
            _loc11_.defaultTextFormat = new TextFormat("system",16,16777215,null,null,null,null,null,"center");
            _loc11_.text = "GAME PAUSED";
            _loc11_.y = 7;
            _focusPopup.addChild(_loc11_);
            _loc12_ = _focusPopup.addChild(new ImgKeyX()) as Bitmap;
            _loc12_.x = 4;
            _loc12_.y = 36;
            _loc12_ = _focusPopup.addChild(new ImgKeyC()) as Bitmap;
            _loc12_.x = 4;
            _loc12_.y = 36 + 14;
            _loc12_ = _focusPopup.addChild(new ImgKeyMouse()) as Bitmap;
            _loc12_.x = 4;
            _loc12_.y = 36 + 14 + 14;
            _loc12_ = _focusPopup.addChild(new ImgKeysArrows()) as Bitmap;
            _loc12_.x = 4;
            _loc12_.y = 36 + 14 + 14 + 14;
            _loc12_ = _focusPopup.addChild(new ImgKeyMinus()) as Bitmap;
            _loc12_.x = 84;
            _loc12_.y = 36;
            _loc12_ = _focusPopup.addChild(new ImgKeyPlus()) as Bitmap;
            _loc12_.x = 84;
            _loc12_.y = 36 + 14;
            _loc12_ = _focusPopup.addChild(new ImgKey0()) as Bitmap;
            _loc12_.x = 84;
            _loc12_.y = 36 + 14 + 14;
            _loc12_ = _focusPopup.addChild(new ImgKey1()) as Bitmap;
            _loc12_.x = 84;
            _loc12_.y = 36 + 14 + 14 + 14;
            _loc11_ = new TextField();
            _loc11_.width = _loc5_.width / 2;
            _loc11_.height = _loc5_.height - 20;
            _loc11_.multiline = true;
            _loc11_.wordWrap = true;
            _loc11_.selectable = false;
            _loc11_.embedFonts = true;
            _loc11_.antiAliasType = AntiAliasType.NORMAL;
            _loc11_.gridFitType = GridFitType.PIXEL;
            _loc11_.defaultTextFormat = new TextFormat("system",8,16777215,null,null,null,null,null,"left",null,null,null,4);
            _loc11_.text = "";
            _loc2_ = 0;
            while(_loc2_ < _help.length)
            {
               if(_loc2_ == _help.length - 1)
               {
                  _loc11_.appendText("          ");
               }
               if(_help[_loc2_] != null)
               {
                  _loc11_.appendText(_help[_loc2_]);
               }
               _loc11_.appendText("\n");
               _loc2_++;
            }
            _loc11_.x = 15;
            _loc11_.y = 35;
            _focusPopup.addChild(_loc11_);
            _loc11_ = new TextField();
            _loc11_.width = _loc5_.width / 2;
            _loc11_.height = _loc5_.height - 20;
            _loc11_.multiline = true;
            _loc11_.wordWrap = true;
            _loc11_.selectable = false;
            _loc11_.embedFonts = true;
            _loc11_.antiAliasType = AntiAliasType.NORMAL;
            _loc11_.gridFitType = GridFitType.PIXEL;
            _loc11_.defaultTextFormat = new TextFormat("system",8,16777215,null,null,null,null,null,"left",null,null,null,4);
            _loc11_.text = "Sound Down\nSound Up\nMute\nConsole";
            _loc11_.x = 95;
            _loc11_.y = 35;
            _focusPopup.addChild(_loc11_);
            addChild(_focusPopup);
            _soundTray = new Sprite();
            _soundTray.visible = false;
            _soundTray.scaleX = 2;
            _soundTray.scaleY = 2;
            _loc5_ = new Bitmap(new BitmapData(80,30,true,2130706432));
            _soundTray.x = (_gx + FlxG.width / 2) * _z - _loc5_.width / 2 * _soundTray.scaleX;
            _soundTray.addChild(_loc5_);
            _loc11_ = new TextField();
            _loc11_.width = _loc5_.width;
            _loc11_.height = _loc5_.height;
            _loc11_.multiline = true;
            _loc11_.wordWrap = true;
            _loc11_.selectable = false;
            _loc11_.embedFonts = true;
            _loc11_.antiAliasType = AntiAliasType.NORMAL;
            _loc11_.gridFitType = GridFitType.PIXEL;
            _loc11_.defaultTextFormat = new TextFormat("system",8,16777215,null,null,null,null,null,"center");
            _soundTray.addChild(_loc11_);
            _loc11_.text = "VOLUME";
            _loc11_.y = 16;
            _loc13_ = 10;
            _loc14_ = 14;
            _soundTrayBars = new Array();
            _loc2_ = 0;
            while(_loc2_ < 10)
            {
               _loc5_ = new Bitmap(new BitmapData(4,_loc2_ + 1,false,16777215));
               _loc5_.x = _loc13_;
               _loc5_.y = _loc14_;
               _soundTrayBars.push(_soundTray.addChild(_loc5_));
               _loc13_ += 6;
               _loc14_--;
               _loc2_++;
            }
            addChild(_soundTray);
            stage.addEventListener(Event.DEACTIVATE,onFocusLost);
            stage.addEventListener(Event.ACTIVATE,onFocus);
            if(_frame != null)
            {
               _loc15_ = new _frame();
               _loc15_.scaleX = _z;
               _loc15_.scaleY = _z;
               addChild(_loc15_);
            }
            _created = true;
            _logoTimer = 0;
         }
      }
      
      private function switchState(param1:Class) : void
      {
         _panel.hide();
         FlxG.unfollow();
         FlxG.resetKeys();
         _quakeTimer = 0;
         _buffer.x = 0;
         _buffer.y = 0;
         if(_cursor != null)
         {
            _buffer.removeChild(_cursor);
            _cursor = null;
         }
         var _loc2_:FlxState = new param1();
         _buffer.addChild(_loc2_);
         if(_curState != null)
         {
            _buffer.swapChildren(_loc2_,_curState);
            _buffer.removeChild(_curState);
            _curState.destroy();
         }
         _fade.visible = false;
         _curState = _loc2_;
      }
      
      private function onMouseDown(param1:MouseEvent) : void
      {
         FlxG.kMouse = true;
         FlxG.pressKey(6);
      }
      
      private function onKeyDown(param1:KeyboardEvent) : void
      {
         var _loc2_:String = String.fromCharCode(param1.charCode);
         if(param1.keyCode == 37)
         {
            FlxG.kLeft = true;
            FlxG.pressKey(0);
         }
         else if(param1.keyCode == 39)
         {
            FlxG.kRight = true;
            FlxG.pressKey(1);
         }
         else if(param1.keyCode == 38)
         {
            FlxG.kUp = true;
            FlxG.pressKey(2);
         }
         else if(param1.keyCode == 40)
         {
            FlxG.kDown = true;
            FlxG.pressKey(3);
         }
         else if(_loc2_ == "x" || _loc2_ == "X" || param1.keyCode == Keyboard.TAB)
         {
            FlxG.kA = true;
            FlxG.pressKey(4);
         }
         else if(_loc2_ == "c" || _loc2_ == "C" || param1.keyCode == Keyboard.SPACE)
         {
            FlxG.kB = true;
            FlxG.pressKey(5);
         }
      }
      
      private function quake(param1:Number, param2:Number = 0.5) : void
      {
         _quakeIntensity = param1;
         _quakeLength = param2;
         _quakeTimer = 0.01;
      }
      
      private function flash(param1:uint, param2:Number = 1, param3:Function = null, param4:Boolean = false) : void
      {
         if(param1 == 0)
         {
            _flash.visible = false;
            return;
         }
         if(!param4 && _flash.visible)
         {
            return;
         }
         _flash.bitmapData.fillRect(new Rectangle(0,0,_flash.width,_flash.height),param1);
         _flashDelay = param2;
         _flashComplete = param3;
         _flashHelper = 1;
         _flash.alpha = 1;
         _flash.visible = true;
      }
      
      private function hideSupportPanel() : void
      {
         _panel.hide();
      }
      
      private function onFocusLost(param1:Event = null) : void
      {
         if(x != 0 || y != 0)
         {
            x = 0;
            y = 0;
         }
         Mouse.show();
         _focusPopup.visible = true;
         _paused = true;
         FlxG.pauseMusic();
         stage.frameRate = 10;
      }
   }
}

