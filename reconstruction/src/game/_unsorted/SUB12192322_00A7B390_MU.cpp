#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
// atexit destructor of a static array of six strings
extern cRZString DAT_00b21b08_00A7B390[6];
#pragma code_seg(".text$00A7B390")
void __cdecl FUN_00a7b390_00A7B390()
{
	cRZString *p = DAT_00b21b08_00A7B390 + 6;
	int n = 6;
	do
	{
		--p;
		p->cRZString::~cRZString();
	} while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
