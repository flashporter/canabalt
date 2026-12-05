package com.adamatomic.Canabalt
{
   import com.adamatomic.flixel.FlxButton;
   import com.adamatomic.flixel.FlxG;
   import com.adamatomic.flixel.FlxSprite;
   import com.adamatomic.flixel.FlxState;
   
   public class MenuState extends FlxState
   {
      
      private var _title:FlxSprite;
      
      private var SndRun:Class = MenuState_SndRun;
      
      private var ImgIPhone:Class = MenuState_ImgIPhone;
      
      private var _title3:FlxSprite;
      
      private var SndTitle:Class = MenuState_SndTitle;
      
      private var ImgIPhone2:Class = MenuState_ImgIPhone2;
      
      private var ImgTitle:Class = MenuState_ImgTitle;
      
      private var ImgCursor:Class = MenuState_ImgCursor;
      
      private var _title2:FlxSprite;
      
      private var ImgTitle2:Class = MenuState_ImgTitle2;
      
      private var ImgTitle3:Class = MenuState_ImgTitle3;
      
      public function MenuState()
      {
         super();
         _title = new FlxSprite(ImgTitle,0,-FlxG.height);
         _title.velocity.y = 135;
         _title.drag.y = 60;
         add(_title);
         _title2 = new FlxSprite(ImgTitle2,(FlxG.width - 341) / 2,9);
         _title2.alpha = 0;
         add(_title2);
         _title3 = new FlxSprite(ImgTitle3,FlxG.width - 204,FlxG.height - 12);
         _title3.alpha = 0;
         add(_title3);
         add(new FlxButton(4,FlxG.height - 20,new FlxSprite(ImgIPhone),onIPhone,new FlxSprite(ImgIPhone2)));
         FlxG.setMusic(SndTitle);
         FlxG.setCursor(ImgCursor);
      }
      
      private function onIPhone() : void
      {
         FlxG.openURL("http://www.canabalt.com/");
      }
      
      override public function update() : void
      {
         super.update();
         if(_title.velocity.y == 0 && _title2.alpha < 1)
         {
            _title2.alpha += FlxG.elapsed;
         }
         if(_title2.alpha >= 1 && _title3.alpha < 1)
         {
            _title3.alpha += FlxG.elapsed / 2;
         }
         if(FlxG.kA || FlxG.kB)
         {
            FlxG.switchState(PlayState);
            FlxG.setMusic(SndRun);
         }
      }
   }
}

