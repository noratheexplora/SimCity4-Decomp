#include "cRZUnknown.h"
struct cSCLuaI { virtual void f(); int d[4]; };
struct cHostI { virtual void h(); };
class cSCLuaObj : public cRZUnknown, public cSCLuaI
{
public:
	virtual bool QueryInterface(uint32_t iid, void **pp);
};
class cLuaMainObj : public cSCLuaObj, public cHostI
{
public:
	virtual bool QueryInterface(uint32_t iid, void **pp);
};
#pragma code_seg(".text$008B8840")
bool cSCLuaObj::QueryInterface(uint32_t iid, void **pp)
{
	*pp = 0;
	if (iid != 0xeb2810f1)
		return cRZUnknown::QueryInterface(iid, pp);
	*pp = static_cast<cSCLuaI *>(this);
	AddRef();
	return true;
}
#pragma code_seg(".text$008B8CF0")
bool cLuaMainObj::QueryInterface(uint32_t iid, void **pp)
{
	*pp = 0;
	if (iid != 0x6b2811a6) {
		*pp = 0;
		if (iid != 0xeb2810f1)
			return cRZUnknown::QueryInterface(iid, pp);
		*pp = static_cast<cSCLuaI *>(this);
		AddRef();
		return true;
	}
	*pp = static_cast<cHostI *>(this);
	AddRef();
	return true;
}
#pragma code_seg()
