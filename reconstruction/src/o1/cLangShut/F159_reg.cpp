// flags: o1
// Members of the language utility class (cRZLangUtilityX, vtable 0x00AC5488 /
// 0x00AC5454): Shutdown walks the section tree at +0x40 and tears the maps down.
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
#include "cRZString.h"

struct sStrQ : public cRZString { sStrQ(); };   // 0x00578390
struct LNode { LNode *next; LNode *prev; void *data; };
struct LHdr { LNode *next; };
struct LList { LHdr *hdr; void clear(); };     // clear 0x009A841F
struct TNode
{
	char pad0[8];
	TNode *first8;
	char pad1[0x24 - 0xc];
	LList items;      // +0x24
};
struct THdr { char pad[8]; TNode *first; };
void *__cdecl MapNext(void *node);     // 0x0040D4C0

struct cItemQ
{
	virtual void v0();
	virtual void v1();
	virtual int v2();
	virtual void v3();
	virtual void v4();
	virtual void GetName(cRZString *out);
};
struct cOwned { virtual void v0(); virtual void v1(); virtual void Release(); };

struct M28 { void Clear28(); };   // 0x004DE720
struct M34 { void Clear34(); };   // 0x004B6310
struct M40 { THdr *header; uint32_t size; void Clear40(); };   // 0x00894784
struct M4C { void Clear4C(); };   // 0x008947AD

class cLangShut
{
public:
	virtual void v0();
	bool Shutdown();    // 0x00894F8D
	char pad[4];
	uint8_t flag8;
	char pad2[0x24 - 9];
	cOwned *owned;      // +0x24
	M28 m28;            // +0x28
	char pad3[0x34 - 0x28 - 1];
	M34 m34;
	char pad4[0x40 - 0x34 - 1];
	M40 m40;
	char pad5[0x4c - 0x48];
	M4C m4c;
};

#pragma code_seg(".text$00894F8D")
bool cLangShut::Shutdown()
{
	if (flag8)
	{
		THdr *h = m40.header;
		TNode *t = h->first;
		if (t != (TNode *)h)
		{
			do
			{
				LHdr *l = t->items.hdr;
				LNode *n = l->next;
				for (; n != (LNode *)l; n = n->next)
				{
					cItemQ *it = (cItemQ *)n->data;
					if (it && it->v2())
					{
						sStrQ s;
						it->GetName(&s);
					}
				}
				t->items.clear();
				t = (TNode *)MapNext(t);
			} while (t != (TNode *)h);
		}
		m40.Clear40();
		m34.Clear34();
		m28.Clear28();
		m4c.Clear4C();
		if (owned)
		{
			owned->Release();
			owned = 0;
		}
		flag8 = 0;
	}
	return true;
}
#pragma code_seg()
