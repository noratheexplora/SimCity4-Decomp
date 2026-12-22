// flags: o1
#include <map>
#include <list>
typedef unsigned int uint32_t;
typedef std::list<uint32_t> ValueList_00938B6E;
typedef std::map<uint32_t, ValueList_00938B6E *> ValueListMap_00938B6E;
class cHitMan_00938B6E
{
public:
	char pad_0x00[0xb4];
	ValueListMap_00938B6E valueLists;   // +0xb4
	bool AddToList(uint32_t key, uint32_t value);
};
#pragma code_seg(".text$00938B6E")
bool cHitMan_00938B6E::AddToList(uint32_t key, uint32_t value)
{
	ValueList_00938B6E *list = 0;
	ValueListMap_00938B6E::iterator it = valueLists.find(key);
	if (it != valueLists.end())
		list = (*it).second;
	else
	{
		list = new ValueList_00938B6E;
		if (!list)
			return false;
		valueLists[key] = list;
	}
	ValueList_00938B6E::iterator end = list->end();
	ValueList_00938B6E::iterator pos = list->begin();
	for (; pos != end; ++pos)
		if (*pos == value)
			break;
	if (pos == end)
		list->push_back(value);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
