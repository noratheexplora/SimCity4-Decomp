#include <vector>
#include "cRZString.h"
int __cdecl IsDigit_00679E50(int c);         // 0x9EF56A
extern cRZString gSwitchLetters_00679E50;    // 0xB479BC
namespace nSCRes { bool UnhandledSwitchesArePresent(const std::vector<cRZString> &arguments); }
#pragma code_seg(".text$00679E50")
bool nSCRes::UnhandledSwitchesArePresent(const std::vector<cRZString> &arguments)
{
	for (unsigned int i = 1; i < arguments.size(); ++i)
	{
		const cRZString &argument = arguments[i];
		if (argument.size() >= 2 && gSwitchLetters_00679E50.find(argument[0]) != std::string::npos && IsDigit_00679E50(argument[1]))
			return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
