// flags: o1
// The button window class factory (class 22ECFC47, names inferred): allocate the
// 0x1B4-byte cGZWinBtn, construct it, hand out its interface at +4.
#include <stddef.h>
#include "gzcom.h"

struct cF173Prim { virtual void p0(); };
struct cF173Btn : cF173Prim, cIGZUnknown
{
	cF173Btn();   // 0x009B1C27
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint8_t pad[0x1b4 - 8];
};

#pragma code_seg(".text$009B1E0A")
cIGZUnknown *CreateClass22ECFC47()
{
	return new cF173Btn;
}
#pragma code_seg()
