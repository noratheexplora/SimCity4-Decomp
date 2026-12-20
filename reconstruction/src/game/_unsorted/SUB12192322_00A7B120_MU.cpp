#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
// atexit destructor of a static array of four strings
extern cRZString DAT_00b21898_00A7B120[4];
#pragma code_seg(".text$00A7B120")
void __cdecl FUN_00a7b120_00A7B120()
{
	cRZString *p = DAT_00b21898_00A7B120 + 4;
	int n = 4;
	do
	{
		--p;
		p->cRZString::~cRZString();
	} while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
