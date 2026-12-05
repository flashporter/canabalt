package compat
{
   import org.flixel.FlxButton;

   /* Flixel 1.x button: the console uses the engine's FlxButton plus the same callback. */
   public class OldButton extends FlxButton
   {
      public function OldButton(X:Number, Y:Number, Up:*, Callback:Function,
         Down:* = null, Label:* = null, Label2:* = null)
      {
         super(X, Y, "", Callback);
      }
   }
}
