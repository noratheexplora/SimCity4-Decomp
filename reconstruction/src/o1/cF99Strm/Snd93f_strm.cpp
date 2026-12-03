// flags: o1
// Class with vtables 0xAD2718 (+0) and 0xAD2680 (+4) (inferred name cF99Strm):
// a refcounted record with an id set (+0x18) and a string (+0x24).
// Vtable pointers are stored from extern arrays (the class's virtuals are not
// all known).
#include <set>

typedef unsigned int u32;
template <int K> struct LF { bool operator()(u32 a, u32 b) const { return a < b; } };

struct cF99Str
{
	unsigned char data[0x14];
	void Construct();     // 0x00578390
	cF99Str() { Construct(); }
	~cF99Str();           // 0x00414250
};

extern void *const g_vtStrmBase[];   // 0x00AC2B18
extern void *const g_vtStrm0[];      // 0x00AD2718
extern void *const g_vtStrm1[];      // 0x00AD2680


struct cF99Hdr0 { const void *vp0; };
struct cF99HdrB { const void *vp1; cF99HdrB() { vp1 = g_vtStrmBase; } };
struct cF99Hdr : public cF99Hdr0, public cF99HdrB
{
	cF99Hdr() { vp0 = g_vtStrm0; vp1 = g_vtStrm1; }
};

struct cF99Strm
{
	cF99Strm(int arg);
	~cF99Strm();
	void *Del(u32 flags);
	void DtorAlias();     // 0x009387E9 (same code as ~cF99Strm)
	void Insert(u32 v);   // 0x00938527

	cF99Hdr hdr;
	int a8;
	int refCount;
	int arg;
	int cap;
	std::set<u32, LF<99> > ids;   // +0x18
	cF99Str name;               // +0x24
};

#pragma code_seg(".text$0093873F")
cF99Strm::cF99Strm(int a)
{
	refCount = 0;
	arg = a;
	cap = 0x400;
}

#pragma code_seg(".text$009387E9")
cF99Strm::~cF99Strm()
{
	hdr.vp0 = g_vtStrm0;
	hdr.vp1 = g_vtStrm1;
}



#pragma code_seg(".text$009387CD")
void *cF99Strm::Del(u32 flags)
{
	DtorAlias();
	if (flags & 1)
		::operator delete(this);
	return this;
}

#pragma code_seg(".text$00938527")
void cF99Strm::Insert(u32 v)
{
	ids.insert(v);
}

// QueryInterface of the primary interface (ids 1 and 0xFB1C0050).
class cF99StrmV
{
public:
	virtual bool QueryInterface(u32 iid, void **outPtr);
	virtual u32 AddRef();
};

#pragma code_seg(".text$00937880")
bool cF99StrmV::QueryInterface(u32 iid, void **outPtr)
{
	if (iid == 1)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	if (iid == 0xFB1C0050)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

void QIImpl();   // 0x00937880
void RelImpl();  // 0x009378A5

// Secondary-interface methods (this = object + 4, string at +0x20 of it).
struct cF99Idx14 { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual void Slot14(void *arg) = 0; };
struct cF99Strm2
{
	unsigned char pad[0x20];
	cF99Idx14 *namePtr() { return (cF99Idx14 *)(pad + 0x20); }
	bool CopyName(void *arg);     // 0x00938798
	bool ExportName(cF99Idx14 *s);// 0x009387A9
};

#pragma code_seg(".text$00938798")
bool cF99Strm2::CopyName(void *arg)
{
	cF99Idx14 *s = (cF99Idx14 *)(pad + 0x20);
	s->Slot14(arg);
	return true;
}

#pragma code_seg(".text$009387A9")
bool cF99Strm2::ExportName(cF99Idx14 *s)
{
	s->Slot14(pad + 0x20);
	return true;
}


// Shared stub (also referenced from vtables 0xAD266C, 0xAD2814 and 0xAD2840):
// hands the address of the member at +8 to the sink's slot 14.
struct cF99Exp8
{
	unsigned char pad[8];
	bool Export8(cF99Idx14 *s);   // 0x0093862F
};

#pragma code_seg(".text$0093862F")
bool cF99Exp8::Export8(cF99Idx14 *s)
{
	s->Slot14(pad + 8);
	return true;
}

#pragma code_seg()
