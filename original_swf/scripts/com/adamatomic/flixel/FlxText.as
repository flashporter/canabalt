package com.adamatomic.flixel
{
   import flash.geom.Matrix;
   import flash.geom.Point;
   import flash.text.TextField;
   import flash.text.TextFormat;
   
   public class FlxText extends FlxCore
   {
      
      private var _ox:Number;
      
      private var _oy:Number;
      
      private var _tf:TextField;
      
      private var _mtx:Matrix;
      
      public var angle:Number;
      
      private var _oa:Number;
      
      public function FlxText(param1:Number, param2:Number, param3:uint, param4:uint, param5:String = "", param6:uint = 16777215, param7:String = null, param8:uint = 8, param9:String = null, param10:Number = 0)
      {
         super();
         _ox = x = param1;
         _oy = y = param2;
         _oa = angle = param10;
         width = param3;
         height = param4;
         if(param7 == null)
         {
            param7 = "system";
         }
         if(param5 == null)
         {
            param5 = "";
         }
         _tf = new TextField();
         _tf.width = width;
         _tf.height = height;
         _tf.embedFonts = true;
         _tf.selectable = false;
         _tf.sharpness = 100;
         _tf.defaultTextFormat = new TextFormat(param7,param8,param6,null,null,null,null,null,param9);
         _tf.text = param5;
         _mtx = new Matrix();
         _mtx.translate(-(width >> 1),-(height >> 1));
         _mtx.rotate(Math.PI * 2 * (angle / 360));
         _mtx.translate(Math.floor(x) + (width >> 1),Math.floor(y) + (height >> 1));
      }
      
      public function setColor(param1:uint) : void
      {
         var _loc2_:TextFormat = _tf.defaultTextFormat;
         _loc2_.color = param1;
         _tf.defaultTextFormat = _loc2_;
         _tf.text = _tf.text;
      }
      
      public function setText(param1:String) : void
      {
         _tf.text = param1;
      }
      
      override public function update() : void
      {
         super.update();
         var _loc1_:Point = new Point();
         getScreenXY(_loc1_);
         if(_ox != _loc1_.x || _oy != _loc1_.y || _oa != angle)
         {
            _mtx = new Matrix();
            _mtx.translate(-(width >> 1),-(height >> 1));
            _mtx.rotate(Math.PI * 2 * (angle / 360));
            _mtx.translate(_loc1_.x + (width >> 1),_loc1_.y + (height >> 1));
            _ox = _loc1_.x;
            _oy = _loc1_.y;
         }
      }
      
      override public function render() : void
      {
         FlxG.buffer.draw(_tf,_mtx);
      }
   }
}

