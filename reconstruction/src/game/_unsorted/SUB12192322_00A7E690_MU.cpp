#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
// atexit destructor of a static vector of strings
typedef std::vector<cRZString> tStringVector_00A7E690;
extern tStringVector_00A7E690 DAT_00b4dfdc_00A7E690;
#pragma code_seg(".text$00A7E690")
void __cdecl FUN_00a7e690_00A7E690()
{
	DAT_00b4dfdc_00A7E690.~tStringVector_00A7E690();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
