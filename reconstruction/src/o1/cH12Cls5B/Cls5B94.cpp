// flags: o1
// Class with vtable 0x00AD40D0 (name inferred: cH12Cls5B; the owning class of
// the property stores, ctor 0x00940294). Slot order from the vtable dump.
// The vtable has 10 slots (0x00AD40D0-0x00AD40F8); the cH12Ser vtable follows it.
#include "gzcom.h"

class cH12Cls5B
{
public:
	virtual uint32_t Slot0();
	virtual uint32_t AddRef();
	virtual void Slot2();
	virtual void Slot3();
	virtual void Slot4();
	virtual void Slot5();
	virtual void Slot6();
	virtual void Slot7();
	virtual void Slot8();
	virtual void Slot9();
	uint32_t pad4;
	cH12Cls5B();
};

#pragma code_seg(".text$00940294")
cH12Cls5B::cH12Cls5B()
{
	pad4 = 0;
}
#pragma code_seg()
