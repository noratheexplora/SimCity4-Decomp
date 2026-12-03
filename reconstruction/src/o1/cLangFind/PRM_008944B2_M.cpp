// flags: o1
// Members of the language utility class (cRZLangUtilityX): name lookups in the
// section map at +0x28 and the section tree at +0x40.
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

struct TNode_008944B2
{
	char pad0[8];
	TNode_008944B2 *first8;
	char pad1[0x28 - 0xc];
	cRZString name;     // +0x28
	uint32_t val3c;
};
struct THdr_008944B2 { char pad[8]; TNode_008944B2 *first; };
void *__cdecl MapNext(void *node);     // 0x0040D4C0

struct M28_008944B2 { void *header; uint32_t size; uint32_t x; void *Find(const cRZString &k); };   // 0x00662840
struct M40_008944B2 { THdr_008944B2 *header; uint32_t size; };

class cLangFind_008944B2
{
public:
	bool FindName(const cIGZString &name, uint32_t unused, uint32_t flags);    // 0x008944B2
	char pad[0x28];
	M28_008944B2 m28;
	char pad2[0x40 - 0x34];
	M40_008944B2 m40;
};

#pragma code_seg(".text$008944B2")
bool cLangFind_008944B2::FindName(const cIGZString &name, uint32_t unused, uint32_t flags)
{
    cRZString key(name);
    key.MakeLower();
    void *end = m28.header;
    if (m28.Find(key) != end)
    {
        flags &= 3;
        THdr_008944B2 *h = m40.header;
        for (TNode_008944B2 *t = h->first; t != (TNode_008944B2 *)h; t = (TNode_008944B2 *)MapNext(t))
        {
            if (t->val3c == flags)
            {
                cRZString s(t->name, 0, (uint32_t)-1);
                s.MakeLower();
                if (s == key)
                {
                    return true;
                }
            }
        }
    }
    return false;
}
#pragma code_seg()
