/* written by tools/port.py --mode translated from the [SWF] metadata and port.json: do not edit */
#include "platform/flash/flash_port.h"

static const FlashKey keys[] = {
	{PORT_BTN_A, 65, NULL, NULL},
	{PORT_BTN_A, 88, NULL, NULL},
	{PORT_BTN_B, 66, NULL, NULL},
	{PORT_BTN_B, 67, NULL, NULL},
	{PORT_BTN_TOUCH, 65536, NULL, NULL},
	{PORT_BTN_START, 32, NULL, NULL},
	{PORT_BTN_START, 13, NULL, NULL},
	{0, 0, NULL, NULL}};
static const char *const languages[] = {"en", "English", NULL};
const FlashGame Flash_game = {"Canabalt", "Preloader", 976, 336, 0x000000, 24.0, keys, {NULL, NULL, 0}, NULL, false, false, languages, NULL, false, false, false, false};
