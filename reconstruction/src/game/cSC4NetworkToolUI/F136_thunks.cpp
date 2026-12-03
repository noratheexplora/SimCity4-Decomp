// nSGLDX7 driver object (four interfaces at +0/+4/+8/+0xc; the +0xc one is the ref-count base):
// the QueryInterface / AddRef / Release of the +8 interface and the adjustor thunks the other
// vtables use to reach them (/O2; names inferred).
typedef unsigned int u32;

struct cRefBase136
{
	u32 AddRef();    // 0x00968B60
	u32 Release();   // 0x0090D96B
};

struct cDriverObj136
{
	__declspec(noinline) bool QI(u32 iid, void **out);   // 0x008DC4C0
	__declspec(noinline) u32 AddRef();                   // 0x008DC540
	__declspec(noinline) u32 Release();                  // 0x008DC550
};

#pragma code_seg(".text$008DC4C0")
bool cDriverObj136::QI(u32 iid, void **out)
{
	char *p = (char *)this;
	switch (iid)
	{
	case 0xa4554849:
	case 1:
		*out = p ? p + 8 : 0;
		break;
	case 0x669565fe:
		*out = p;
		break;
	case 0xe69bfe2a:
		*out = p ? p + 4 : 0;
		break;
	default:
		return false;
	}
	((cRefBase136 *)(p + 0xc))->AddRef();
	return true;
}

#pragma code_seg(".text$008DC540")
u32 cDriverObj136::AddRef()
{
	return ((cRefBase136 *)((char *)this + 0xc))->AddRef();
}

#pragma code_seg(".text$008DC550")
u32 cDriverObj136::Release()
{
	return ((cRefBase136 *)((char *)this + 0xc))->Release();
}

#pragma code_seg()
