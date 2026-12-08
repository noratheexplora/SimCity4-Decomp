// flags: o1
// NEAR MISS: cDXContext::QueryInterface 0x0088BD70; the original keeps the two identical case
// bodies separate (different registers), cl tail-merges them here.
// The device context object of the Direct3D 7 driver (nSGLDX7::cDXContext; names inferred).
typedef unsigned int uint32_t;

namespace nSGLDX7
{
class cDXContext
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x0088BD70
	virtual uint32_t AddRef();
};

#pragma code_seg(".text$0088BD70")
bool cDXContext::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0x49D3D984:
		*out = this;
		this->AddRef();
		return true;
	case 1:
		*out = (cDXContext *)this;
		(*this).AddRef();
		return true;
	}
	return false;
}
}
#pragma code_seg()
