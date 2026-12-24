// flags: o1
// cPropMapImpl (name from its constructor symbol, 0x00939237; vtable 0x00AD27D4):
// a map of property id -> value at +8 with a cursor at +0x14. Member names inferred.
#include <map>
#include "gzcom.h"

typedef std::map<uint32_t, uint32_t> tPropMap;

class cPropMapImpl
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	bool First(uint32_t *key, uint32_t *value);   // 0x00939290
	bool Next(uint32_t *key, uint32_t *value);    // 0x009392C7

	uint32_t refCount;
	tPropMap props;              // +0x08
	tPropMap::iterator cursor;   // +0x14
};

#pragma code_seg(".text$009392C7")
bool cPropMapImpl::Next(uint32_t *key, uint32_t *value)
{
	++cursor;
	if (!key || !value)
		return false;
	tPropMap::iterator it = cursor;
	bool found = it != props.end();
	if (found)
	{
		*key = it->first;
		*value = it->second;
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
