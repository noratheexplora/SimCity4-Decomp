// flags: o1
#include <map>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

typedef std::map<long, cRZString> NameMap_00895DCF;
class cLangFonts_00895DCF   // name inferred
{
public:
	bool SetName(long id, const cIGZString &name);   // 0x00895DCF
	char pad_0x00[0x34];
	NameMap_00895DCF names;   // +0x34
};

#pragma code_seg(".text$00895DCF")
bool cLangFonts_00895DCF::SetName(long id, const cIGZString &name)
{
	if (names.find(id) == names.end())
	{
		NameMap_00895DCF::value_type entry(id, cRZString(name));
		names.insert(entry);
	}
	else
		names[id].assign(name.Data(), name.Strlen());
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
