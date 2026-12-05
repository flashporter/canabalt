package com.adamatomic.flixel
{
   public class FlxLayer extends FlxCore
   {
      
      private var _children:FlxArray;
      
      public function FlxLayer()
      {
         super();
         _children = new FlxArray();
      }
      
      public function add(param1:FlxCore) : FlxCore
      {
         return _children.add(param1) as FlxCore;
      }
      
      override public function render() : void
      {
         super.render();
         var _loc1_:uint = 0;
         while(_loc1_ < _children.length)
         {
            if(Boolean(_children[_loc1_] != null) && Boolean(_children[_loc1_].exists) && Boolean(_children[_loc1_].visible))
            {
               _children[_loc1_].render();
            }
            _loc1_++;
         }
      }
      
      override public function update() : void
      {
         super.update();
         var _loc1_:uint = 0;
         while(_loc1_ < _children.length)
         {
            if(Boolean(_children[_loc1_] != null) && Boolean(_children[_loc1_].exists) && Boolean(_children[_loc1_].active))
            {
               _children[_loc1_].update();
            }
            _loc1_++;
         }
      }
      
      public function destroy() : void
      {
         _children.clear();
      }
      
      public function children() : FlxArray
      {
         return _children;
      }
   }
}

