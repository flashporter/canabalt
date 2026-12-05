package
{
   import com.adamatomic.Canabalt.MenuState;
   import com.adamatomic.flixel.FlxGame;
   
   public class Canabalt extends FlxGame
   {
      
      private var ImgFrame:Class = Canabalt_ImgFrame;
      
      public function Canabalt()
      {
         super(480,160,MenuState,2,4281677117,true,4294967295,null,ImgFrame,4,4);
         help("Jump","Jump","Nope","Nope");
         setupSupportPanel("adam@lastchancemedia.com",0.99,"Canabalt","http://adamatomic.com/canabalt","Thanks for playing Canabalt!");
      }
   }
}

