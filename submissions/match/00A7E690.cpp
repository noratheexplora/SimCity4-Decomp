#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
// atexit destructor of a static vector of strings
typedef std::vector<cRZString> tStringVector;
extern tStringVector DAT_00b4dfdc;
#pragma code_seg(".text$00A7E690")
void __cdecl FUN_00a7e690()
{
	DAT_00b4dfdc.~tStringVector();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
