#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"

// TODO(layout): Lua object interface at +8 (vtable 0x00AC8BF8 in the
// constructor, 0x00AC8DD0 after it); slots unknown.
struct cSCLuaI_008B8DD0
{
	virtual void vfn_0x00_008B8DD0();
};

struct cIRel_008B8DD0
{
	virtual void vfn_0x0_008B8DD0();
	virtual void vfn_0x4_008B8DD0();
	virtual void Release();
};

#pragma code_seg(".text$008B8DD0")
class cSCLuaObj_008B8DD0 : public cRZUnknown, public cSCLuaI_008B8DD0
{
public:
	cSCLuaObj_008B8DD0();
	virtual bool QueryInterface(uint32_t iid, void **pp);   // 0x008B8840
	virtual uint32_t AddRef();                              // 0x0057EB00
	virtual uint32_t Release();                             // 0x0057EB70
	virtual ~cSCLuaObj_008B8DD0();                                   // 0x008B9300
	virtual void vfn_0x00_008B8DD0();

	int tag;                     // +0x0c
	int state;                   // +0x10
	cRZAutoRefCount<cIRel_008B8DD0> obj;  // +0x14
	int aux;                     // +0x18
};

cSCLuaObj_008B8DD0::cSCLuaObj_008B8DD0() : tag(-1), state(0), aux(0) {}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
