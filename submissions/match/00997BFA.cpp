// flags: o1
// cGZWinCtrlMgr::GetFontMappingID (class tables): the id whose font name equals a name, 0 if there is none.
#include <hash_map>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

typedef std::hash_map<uint32_t, cRZAutoRefCount<cIGZString> > tFontMappingMap;

class cGZWinCtrlMgr
{
public:
	uint32_t GetFontMappingID(const cIGZString *name);

private:
	char pad_0x00[0x60];   // TODO(layout): offsets from the interface at +0x1c
	tFontMappingMap mFontMappings;   // +0x60
};

#pragma code_seg(".text$00997BFA")
uint32_t cGZWinCtrlMgr::GetFontMappingID(const cIGZString *name)
{
	for (tFontMappingMap::iterator it = mFontMappings.begin(); it != mFontMappings.end(); ++it)
	{
		if (name->IsEqual(it->second, true))
			return it->first;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
