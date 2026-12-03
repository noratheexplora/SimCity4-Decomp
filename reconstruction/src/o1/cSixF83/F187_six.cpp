// flags: o1
// f187: destructor of the six-word object with five released interface pointers (members with inline destructors).
#include "gzcom.h"

struct RefF187
{
	cIGZUnknown *p;
	~RefF187() { if (p) p->Release(); }
};
struct cSixF187
{
	void *vt;
	unsigned f4;
	RefF187 p8, pC, p10, p14, p18;
	~cSixF187();
};
#pragma code_seg(".text$00929A49")
cSixF187::~cSixF187()
{
	vt = (void *)0xAD1644;
}
#pragma code_seg()
