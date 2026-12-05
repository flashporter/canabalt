/* Canabalt: the distance and "Jump to retry" are on the lower screen (PortHooks.c); the epitaph stays.
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"

/* as2c-base: b442d4d94658 */
void FlxText_render(FlxText *self)
{
	if (FlxG_state != NULL && as3_is(FlxG_state, &PlayState_class)) {
		const PlayState *s = (const PlayState *)FlxG_state;
		if (self == s->_distText || self == s->_distText2 || self == s->_distText3 || self->y == (Number)FlxG_height - 15) {
			return;
		}
	}
	FlxText_render__base(self);
}
