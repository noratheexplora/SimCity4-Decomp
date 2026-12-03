// flags: o1
// A framework COM director (director ID 0x649B0FBE; name not known): one
// class factory, whose class ID comes from a function, and the 0xA49B0FD1
// director as a child.
#include "GZCOMDirectorSupport.h"

cRZCOMDllDirector *GetCOMDirectorA49B0FD1();  // 0x008FC398
uint32_t GetClassID8FA317();                   // 0x008FA317
cIGZUnknown *CreateClass8FBDBD();              // 0x008FBDBD

class cCOMDirector649B0FBE : public cRZCOMDllDirector
{
public:
	cCOMDirector649B0FBE();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$008F673E")
cCOMDirector649B0FBE::cCOMDirector649B0FBE()
{
	AddDirector(GetCOMDirectorA49B0FD1());
	AddCls(GetClassID8FA317(), CreateClass8FBDBD);
}

#pragma code_seg(".text$008F6776")
uint32_t cCOMDirector649B0FBE::GetDirectorID() const
{
	return 0x649B0FBE;
}

#pragma code_seg(".text$008F677C")
cRZCOMDllDirector *GetCOMDirector649B0FBE()
{
	static cCOMDirector649B0FBE sDirector;
	return &sDirector;
}

#pragma code_seg()
