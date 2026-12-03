// flags: o1
// The service-host class around 0x0094C288 (three vtables at 0xAD5360/5344/5324; names inferred): its destructor
// body, the deleting destructor and the helper that clears the pending object on a release request.
// (The vtables themselves are not written out here, the code stores their addresses as constants.)
#include "gzcom.h"

class cIGZNameService : public cIGZUnknown {};
extern cIGZNameService *gNameService;   // 0x00B63588

class cIB : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;
	virtual void s13() = 0; virtual void s14() = 0;
	virtual void Detach(cIGZUnknown *what) = 0;   // 15
};
class cIA : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void Close() = 0;   // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual cIB *GetOwner() = 0;   // 11
};
class cIC : public cIGZUnknown
{
public:
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void Clear(cIGZUnknown *what) = 0;   // 7
};

struct cHostF72
{
	void *vp0;
	void *vp4;
	void *vp8;
	uint32_t refs;
	cIA *p10;
	cIGZUnknown *p14;
	cIGZUnknown *p18;
	bool flag1c;
	__declspec(noinline) void Dtor();
	void *Deleting(unsigned flags);
	void ReleaseRequest(cIGZUnknown *obj, bool request);
};

#pragma code_seg(".text$0094C288")
void cHostF72::Dtor()
{
	vp0 = (void *)0x00AD5360;
	vp4 = (void *)0x00AD5344;
	vp8 = (void *)0x00AD5324;
	if (p10)
	{
		if (flag1c)
		{
			cIB *owner = p10->GetOwner();
			if (owner)
				owner->Detach(p10);
			p10->Close();
		}
		p10->Release();
		p10 = 0;
	}
	if (p14)
	{
		p14->Release();
		p14 = 0;
	}
	if (gNameService)
	{
		if (gNameService->Release() == 0)
			gNameService = 0;
	}
	if (p18)
	{
		p18->Release();
		p18 = 0;
	}
}

#pragma code_seg(".text$0094C761")
void *cHostF72::Deleting(unsigned flags)
{
	Dtor();
	if (flags & 1)
		delete this;
	return this;
}

#pragma code_seg(".text$0094C77D")
void cHostF72::ReleaseRequest(cIGZUnknown *obj, bool request)
{
	if (request)
	{
		cIC *out = 0;
		if (obj->QueryInterface(0x5386D516, (void **)&out))
		{
			if (p18)
			{
				out->Clear(p18);
				p18->Release();
				p18 = 0;
			}
		}
		if (out)
			out->Release();
	}
}
#pragma code_seg()
