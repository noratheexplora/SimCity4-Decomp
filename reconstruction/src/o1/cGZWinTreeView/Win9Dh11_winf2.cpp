// flags: o1
// cGZWinF2 (grid/tree window, class name from dec/f53_winf.cpp): stand-in with
// only the members the functions here touch.
#include <stddef.h>
#include <map>

typedef int int32_t;
typedef unsigned int uint32_t;

class cItemF2
{
public:
	cItemF2();   // 0x009D2B42
	int32_t id;                  // +0
	int32_t f04;
	char pad08[0x14];            // +8 (text)
	int32_t f1C;
	void *obj;                   // +0x20
	int32_t f24, f28, f2C, f30;
	int32_t f34, f38, f3C, f40;
	bool b44, b45, b46, b47, b48, b49, b4A, b4B;
	char pad4C[0x34];
	cItemF2 *parent;             // +0x80
	char padKids[0x8];           // +0x84 kids list, +0x88 kidCount
};

class cGZWinF2
{
public:
	void EnsureRoot();   // 0x009D3312

protected:
	char pad000[0xDC];
	uint32_t f0DC;                                 // +0xDC
	std::map<int32_t, cItemF2 *> items;            // +0xE0
	char padEC[0x24];
	cItemF2 *root;                                 // +0x110
	void *defObj;                                  // +0x114
	char pad118[0x5C];
	int32_t f174;                                  // +0x174
	int32_t f178;                                  // +0x178
	int32_t f17C;                                  // +0x17C
	int32_t int180;                                // +0x180
};

#pragma code_seg(".text$009D3312")
void cGZWinF2::EnsureRoot()
{
	if (root == 0)
	{
		cItemF2 *n = new cItemF2();
		n->id = 0;
		n->b44 = true;
		n->b45 = true;
		n->b46 = false;
		n->parent = 0;
		n->f1C = 0;
		n->b4B = false;
		n->f3C = 2;
		n->f40 = 3;
		n->f34 = 0;
		n->f38 = 1;
		n->obj = defObj;
		n->f24 = f174;
		n->f28 = f17C;
		n->f2C = f178;
		n->f30 = int180;
		int32_t key = f0DC++;
		root = n;
		items[key] = n;
	}
}
#pragma code_seg()
