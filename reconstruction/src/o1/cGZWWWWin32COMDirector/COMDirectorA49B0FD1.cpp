// flags: o1
// A framework COM director with no factories of its own (director ID
// 0xA49B0FD1; name not known); the 0x649B0FBE director adds it as a child.
#include "GZCOMDirectorSupport.h"

class cCOMDirectorA49B0FD1 : public cRZCOMDllDirector
{
public:
	cCOMDirectorA49B0FD1();
	virtual uint32_t GetDirectorID() const;
};

#pragma code_seg(".text$008FC379")
cCOMDirectorA49B0FD1::cCOMDirectorA49B0FD1()
{
}

#pragma code_seg(".text$008FC392")
uint32_t cCOMDirectorA49B0FD1::GetDirectorID() const
{
	return 0xA49B0FD1;
}

#pragma code_seg(".text$008FC398")
cRZCOMDllDirector *GetCOMDirectorA49B0FD1()
{
	static cCOMDirectorA49B0FD1 sDirector;
	return &sDirector;
}

#pragma code_seg()
