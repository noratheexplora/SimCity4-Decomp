// flags: o1
// cGZWinF2 (grid/tree window, class from dec/f53_winf.cpp): stand-in with only
// the layout the functions here touch (items map at +0xE0).
#include <stddef.h>
#include <map>
#include <vector>
#include "gzcom.h"

struct cItemF2;

class cGZWinF2
{
public:
	cItemF2 *FindItem(int32_t id);   // 0x009D1EE1

protected:
	char pad000[0xE0];
	std::map<int32_t, cItemF2 *> items;   // +0xE0
};

#pragma code_seg(".text$009D1EE1")
cItemF2 *cGZWinF2::FindItem(int32_t id)
{
	std::map<int32_t, cItemF2 *>::iterator it = items.find(id);
	return it != items.end() ? it->second : 0;
}
#pragma code_seg()
