package com.adamatomic.Canabalt
{
   import compat.*;
   import org.flixel.FlxButton;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   import org.flixel.FlxState;
   
   public class MenuState extends FlxState
   {
      
      private var _title:FlxSprite;
      
      private var SndRun:String = "/_assets/6_com.adamatomic.Canabalt.MenuState_SndRun_com.adamatomic.Canabalt.MenuState_SndRun.mp3";
      
      private var ImgIPhone:String = "/_assets/118_com.adamatomic.Canabalt.MenuState_ImgIPhone.png";
      
      private var _title3:FlxSprite;
      
      private var SndTitle:String = "/_assets/5_com.adamatomic.Canabalt.MenuState_SndTitle_com.adamatomic.Canabalt.MenuState_SndTitle.mp3";
      
      private var ImgIPhone2:String = "/_assets/90_com.adamatomic.Canabalt.MenuState_ImgIPhone2.png";
      
      private var ImgTitle:String = "/_assets/121_com.adamatomic.Canabalt.MenuState_ImgTitle.png";
      
      private var ImgCursor:String = "/_assets/42.png";
      
      private var _title2:FlxSprite;
      
      private var ImgTitle2:String = "/_assets/106_com.adamatomic.Canabalt.MenuState_ImgTitle2.png";
      
      private var ImgTitle3:String = "/_assets/110_com.adamatomic.Canabalt.MenuState_ImgTitle3.png";
      
      public function MenuState()
      {
         super();
         _title = new OldSprite(ImgTitle,0,-FlxG.height);
         _title.velocity.y = 135;
         _title.drag.y = 60;
         add(_title);
         _title2 = new OldSprite(ImgTitle2,(FlxG.width - 341) / 2,9);
         _title2.alpha = 0;
         add(_title2);
         _title3 = new OldSprite(ImgTitle3,FlxG.width - 204,FlxG.height - 12);
         _title3.alpha = 0;
         add(_title3);
         add(new OldButton(4,FlxG.height - 20,new OldSprite(ImgIPhone),onIPhone,new OldSprite(ImgIPhone2)));
         FlxG.playMusic(SndTitle, 1);
         FlxG.mouse.show();
      }
      
      private function onIPhone() : void
      {
         ;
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
            FlxG.switchState(new PlayState());
            FlxG.playMusic(SndRun, 1);
         }
      }
   }
}

