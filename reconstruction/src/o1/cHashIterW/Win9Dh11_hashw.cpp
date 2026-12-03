// flags: o1
// cWinHashW (hash of window pointers, class name from dec/f50_wm2.cpp): a
// bucketed chain table. Buckets are a vector at +4, the element count at +0x10.
#include <stddef.h>

typedef int int32_t;
typedef unsigned int uint32_t;

class cIGZWin;

struct cHashNodeW
{
	cHashNodeW *next;   // +0
	cIGZWin *value;     // +4
};

extern "C" void H11StlFreeHW(void *p);   // 0x009 0CF63 (RZSTLFree)

class cHashIterW
{
public:
	cHashNodeW *Advance9DBB42();   // 0x009DBB42
	cHashIterW &Next();            // 0x009DBC2D

	cHashNodeW *cur;   // +0
};

class cWinHashW
{
public:
	cHashNodeW *Find(cIGZWin *const *key);   // 0x009DB9B1
	uint32_t Erase(cIGZWin *const *key);     // 0x009DBCDB

protected:
	void *vdummy;                 // +0
	cHashNodeW **bBegin;          // +4
	cHashNodeW **bEnd;            // +8
	char pad0C[4];
	int32_t count;                // +0x10
};

#pragma code_seg(".text$009DBC2D")
cHashIterW &cHashIterW::Next()
{
	cHashNodeW *n = cur->next;
	if (!n)
		n = Advance9DBB42();
	cur = n;
	return *this;
}
#pragma code_seg()
