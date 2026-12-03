// flags: o1
// Two translators of the window manager's pump (names inferred): modifier
// flags of a GZ key message to the system's, and a GZ message type to the
// matching system message.
#include <stddef.h>
#include "gzcom.h"

#pragma code_seg(".text$009DA6EB")
uint32_t TranslateModifiersF(uint8_t flags)
{
	uint32_t r = 0;
	if (flags & 1)
		r = 4;
	if (flags & 2)
		r |= 8;
	if (flags & 0x10)
		r |= 1;
	if (flags & 0x20)
		r |= 2;
	if (flags & 0x40)
		r |= 0x10;
	return r;
}

#pragma code_seg(".text$009DA71A")
uint32_t TranslateMsgTypeF(uint32_t type)
{
	switch (type)
	{
	case 13:
		return 0x200;
	case 5:
		return 0x100;
	case 6:
		return 0x101;
	case 7:
		return 0x201;
	case 8:
		return 0x204;
	case 10:
		return 0x202;
	case 11:
		return 0x205;
	case 14:
		return 0x20A;
	case 15:
		return 0x700;
	case 0x4348B111:
		return 0x1C;
	}
	return 0;
}

#pragma code_seg()
