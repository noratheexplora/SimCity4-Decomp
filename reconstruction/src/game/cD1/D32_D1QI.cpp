#include "cRZUnknown.h"
struct cSCLuaI { virtual void f(); int d[4]; };
class cLuaMainObj : public cRZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **pp);
	char pad[0x38];
};
class cD1 : public cLuaMainObj, public cSCLuaI
{
public:
	virtual bool QueryInterface(uint32_t iid, void **pp);
};
#pragma code_seg(".text$008806C0")
bool cD1::QueryInterface(uint32_t iid, void **pp)
{
	*pp = 0;
	if (iid != 0xEA10C4A2)
		return cLuaMainObj::QueryInterface(iid, pp);
	*pp = static_cast<cSCLuaI *>(this);
	AddRef();
	return true;
}
#pragma code_seg()
