// flags: o1
// A class with vtable 0x00AD40D0 (inferred name cAdSnd40). QueryInterface
// answers interface 1 and interface 0xEBE701F3 with itself (AddRef at slot 1).
typedef unsigned int uint32_t;

class cAdSnd40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual ~cAdSnd40() {}
};

#pragma code_seg(".text$0093FFE8")
bool cAdSnd40::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
		*outPtr = this;
		AddRef();
		return true;
	case 0xEBE701F3:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg()
