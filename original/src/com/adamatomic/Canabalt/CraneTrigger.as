package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.OldCore;
   
   public class CraneTrigger extends OldCore
   {
      
      private var _p:Player;
      
      public function CraneTrigger(param1:int, param2:int, param3:int, param4:int, param5:Player)
      {
         super();
         x = param1;
         y = param2;
         width = param3;
         height = param4;
         _p = param5;
      }
      
      override public function update() : void
      {
         if(overlaps(_p))
         {
            _p.craneFeet();
         }
      }
      
      override public function draw() : void
      {
      }
   }
}

