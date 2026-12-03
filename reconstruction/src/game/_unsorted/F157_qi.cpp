#include "cRZUnknown.h"

struct cIfA { virtual void a0() = 0; };
struct cIfB { virtual void b0() = 0; };
class cQ8B59C0 : public cRZUnknown, public cIfA, public cIfB
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
};

#pragma code_seg(".text$008B59C0")
bool cQ8B59C0::QueryInterface(uint32_t iid, void **outPtr)
{
	*outPtr = 0;
	if (iid == 0xB90251F)
		*outPtr = static_cast<cIfA *>(this);
	else if (iid == 0x2BD144DF)
		*outPtr = static_cast<cIfB *>(this);
	else
		return cRZUnknown::QueryInterface(iid, outPtr);
	if (*outPtr)
	{
		AddRef();
		return true;
	}
	return cRZUnknown::QueryInterface(iid, outPtr);
}
#pragma code_seg()
