#include "cRZString.h"
int f104PathA(cRZString &s, cIGZString *out, bool flag);   // 0x0091A93D
#pragma code_seg(".text$008B28B0")
void Fn8B28B0(cRZString *s)
{
	if (s->size() != 0)
	{
		if (*s == "=[C]")
			*s = "<internal>";
		else if ((*s)[0] == '@')
			s->erase(0, 1);
		f104PathA(*s, s, false);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
