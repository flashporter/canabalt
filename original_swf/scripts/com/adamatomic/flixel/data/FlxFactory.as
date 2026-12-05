package com.adamatomic.flixel.data
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.DisplayObject;
   import flash.display.MovieClip;
   import flash.display.Sprite;
   import flash.display.StageAlign;
   import flash.display.StageScaleMode;
   import flash.events.Event;
   import flash.events.MouseEvent;
   import flash.net.URLRequest;
   import flash.net.navigateToURL;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import flash.utils.getDefinitionByName;
   
   public class FlxFactory extends MovieClip
   {
      
      protected var className:String;
      
      private var bits:Array;
      
      private var ImgBit:Class = FlxFactory_ImgBit;
      
      private var bmpBar:Bitmap;
      
      private var Buffer:Sprite;
      
      private var ImgBar:Class = FlxFactory_ImgBar;
      
      protected var myURL:String;
      
      public function FlxFactory()
      {
         var _loc1_:Bitmap = null;
         var _loc3_:TextFormat = null;
         var _loc4_:TextField = null;
         super();
         stop();
         stage.scaleMode = StageScaleMode.NO_SCALE;
         stage.align = StageAlign.TOP_LEFT;
         if(myURL != null && myURL.length > 0 && root.loaderInfo.url.indexOf(myURL) < 0 && root.loaderInfo.url.indexOf("localhost") < 0)
         {
            _loc1_ = new Bitmap(new BitmapData(stage.stageWidth,stage.stageHeight,true,4294967295));
            addChild(_loc1_);
            _loc3_ = new TextFormat();
            _loc3_.color = 0;
            _loc3_.size = 16;
            _loc3_.align = "center";
            _loc3_.bold = true;
            _loc4_ = new TextField();
            _loc4_.width = _loc1_.width - 16;
            _loc4_.height = _loc1_.height - 16;
            _loc4_.y = 8;
            _loc4_.multiline = true;
            _loc4_.wordWrap = true;
            _loc4_.defaultTextFormat = _loc3_;
            _loc4_.text = "Hi there!  It looks like somebody copied this game without my permission.  It is meant to be played ad-free!  If you would like to play it at my site with NO annoying ads, just click anywhere, or copy-paste this URL into your browser.\n\n" + myURL + "\n\nThanks, and have fun!";
            addChild(_loc4_);
            _loc4_.addEventListener(MouseEvent.CLICK,goToMyURL);
            _loc1_.addEventListener(MouseEvent.CLICK,goToMyURL);
            return;
         }
         Buffer = new Sprite();
         Buffer.scaleX = 2;
         Buffer.scaleY = 2;
         addChild(Buffer);
         bmpBar = new ImgBar();
         bmpBar.x = (stage.stageWidth / Buffer.scaleX - bmpBar.width) / 2;
         bmpBar.y = (stage.stageHeight / Buffer.scaleY - bmpBar.height) / 2;
         Buffer.addChild(bmpBar);
         bits = new Array();
         var _loc2_:uint = 0;
         while(_loc2_ < 9)
         {
            _loc1_ = new ImgBit();
            _loc1_.visible = false;
            _loc1_.x = bmpBar.x + 2 + _loc2_ * 3;
            _loc1_.y = bmpBar.y + 2;
            bits.push(_loc1_);
            Buffer.addChild(_loc1_);
            _loc2_++;
         }
         addEventListener(Event.ENTER_FRAME,onEnterFrame);
      }
      
      private function goToMyURL(param1:MouseEvent = null) : void
      {
         navigateToURL(new URLRequest("http://" + myURL));
      }
      
      private function onEnterFrame(param1:Event) : void
      {
         var _loc2_:* = 0;
         var _loc3_:Class = null;
         var _loc4_:Object = null;
         var _loc5_:uint = 0;
         graphics.clear();
         if(framesLoaded == totalFrames)
         {
            removeEventListener(Event.ENTER_FRAME,onEnterFrame);
            nextFrame();
            _loc3_ = Class(getDefinitionByName(className));
            if(_loc3_)
            {
               _loc4_ = new _loc3_();
               addChild(_loc4_ as DisplayObject);
            }
            _loc2_ = int(bits.length - 1);
            while(_loc2_ >= 0)
            {
               bits.pop();
               _loc2_--;
            }
            removeChild(Buffer);
         }
         else
         {
            _loc5_ = root.loaderInfo.bytesLoaded / root.loaderInfo.bytesTotal * 10;
            _loc2_ = 0;
            while(_loc2_ < _loc5_ && _loc2_ < bits.length)
            {
               bits[_loc2_].visible = true;
               _loc2_++;
            }
         }
      }
   }
}

