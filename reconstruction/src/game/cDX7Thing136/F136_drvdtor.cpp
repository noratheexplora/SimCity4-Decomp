// nSGLDX7 driver object (0x418 bytes, four vptrs at +0/+4/+8/+0xc): destructor body (names
// inferred). Written with raw vptr stores because the full class is not modelled.
typedef unsigned int u32;
typedef unsigned char u8;

void __cdecl RZSTLFree136(void *p);   // 0x0090CF63 (STL allocator free)

struct cDXSub8
{
	void Dtor8E1240();   // 0x008E1240
};
struct cDXThis
{
	void Dtor8E0080();   // 0x008E0080
	void Dtor8EB110();   // 0x008EB110
};
struct cDXMem3F8
{
	void Dtor4638B0();   // 0x004638B0
};
struct cDXTable
{
	void Dtor8DEE80();   // 0x008DEE80
};
struct cDXMem38
{
	void Dtor8EBDF0();   // 0x008EBDF0
};
struct cDXRef
{
	void Dtor90D964();   // 0x0090D964
};
struct cDXObj
{
	virtual void v0() {}
	virtual void v1() {}
	virtual void Release() {}
};

class cDX7Thing136
{
public:
	void Destroy();             // 0x008DCC80
};

#define W(o) (*(u32 *)((char *)this + (o)))

#pragma code_seg(".text$008DCC80")
void cDX7Thing136::Destroy()
{
	cDXSub8 *sub8 = (cDXSub8 *)((char *)this + 8);
	cDXRef *ref = (cDXRef *)((char *)this + 0xc);
	W(0) = 0xacc634;
	W(4) = 0xacc624;
	W(8) = 0xacc4d8;
	W(0xc) = 0xacc4c0;
	sub8->Dtor8E1240();
	((cDXThis *)this)->Dtor8E0080();
	((cDXThis *)this)->Dtor8EB110();
	if (W(0x404))
		RZSTLFree136((void *)W(0x404));
	((cDXMem3F8 *)((char *)this + 0x3f8))->Dtor4638B0();
	if (W(0x3ec))
		RZSTLFree136((void *)W(0x3ec));
	if (W(0x3a4))
		RZSTLFree136((void *)W(0x3a4));
	if (W(0x384))
		((cDXObj *)W(0x384))->Release();
	((cDXTable *)((char *)this + 0x35c))->Dtor8DEE80();
	((cDXMem38 *)((char *)this + 0x38))->Dtor8EBDF0();
	ref->Dtor90D964();
}
#pragma code_seg()
