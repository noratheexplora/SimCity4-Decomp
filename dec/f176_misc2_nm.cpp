// Small /O2 framework methods in 0x990000-0x991FFF (class names inferred).
typedef unsigned int uint32_t;

struct IUnk2 { virtual bool QueryInterface(uint32_t iid, void **out) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct ISecond2 { virtual void s0() {} };

// (a service with a secondary interface at +4)
class cSvc990 : public IUnk2, public ISecond2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

#pragma code_seg(".text$00990D30")
bool cSvc990::QueryInterface(uint32_t iid, void **out)
{
	cSvc990 *self = this;
	switch (iid)
	{
	case 1:
	case 0xFA59F7B9:
		*out = static_cast<IUnk2 *>(self);
		static_cast<IUnk2 *>(self)->AddRef();
		return true;
	case 0xEB4D101F:
		*out = static_cast<ISecond2 *>(self);
		static_cast<IUnk2 *>(self)->AddRef();
		return true;
	}
	return false;
}

class cWin991
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11();
	virtual int V12(int a);   // +0x30
	virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19();
	virtual void V20(int a, int b);   // +0x50
	void Call991950(int a, volatile int b);
};
#pragma code_seg(".text$00991950")
void cWin991::Call991950(int a, volatile int b)
{
	V20(b, V12(b));
}
#pragma code_seg()
