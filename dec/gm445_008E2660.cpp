// DRAFT 008E2660 display / DirectDraw probe (member of the software-renderer device object):
// clears the device tables, creates the helper device object (0x8F4110 / 0x8F4000) in the smart-pointer slot at +0x37C,
// sizes the per-adapter item vector (+0x39C, 0x34-byte items), registers the window class when missing and writes a
// description of the display driver (EnumDisplaySettings, IDirectDraw7::GetDeviceIdentifier) to the log string.
// String-class members (0x408A70 assign, 0x4081D0 / 0x40EBC0 append, 0x40F1B0 reserve) are STLport std::string
// instantiations; declared by address.
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long long i64;

extern "C" {
__declspec(dllimport) void *__stdcall GetModuleHandleA(const char *);              // 0xA800F0
__declspec(dllimport) int __stdcall GetVersionExA(void *);                         // 0xA800F4
__declspec(dllimport) int __stdcall GetClassInfoA(void *, const char *, void *);   // 0xA804D8
__declspec(dllimport) void *__stdcall LoadCursorA(void *, const char *);           // 0xA804DC
__declspec(dllimport) unsigned short __stdcall RegisterClassA(const void *);       // 0xA804E4
__declspec(dllimport) int __stdcall EnumDisplaySettingsA(const char *, u32, void *); // 0xA80548
}
void *__cdecl RZAlloc(u32 n);          // 0x90CF54
void __cdecl RZFree(void *p);          // 0x90CF63
void *__cdecl operator_new(u32 n);     // 0x5E55E0
void __cdecl StlThrowLength(const char *msg);   // 0x9DD1D0 (stand-in)
void *__cdecl RZMemcpy(void *d, const void *s, u32 n);   // 0x9EEB70
extern const char *gDisplayModuleName; // 0xB16070 (char *)
extern const char *gWndClassName;      // 0xB16108
extern u8 gProbeSkipHelper;            // 0xB623E8
long __stdcall d20WndProc(void *, u32, u32, long);   // 0x8E1EA0

struct sStrF { void *p0; const char *b; const char *e; char pad[64]; };
sStrF *__cdecl SprintfF(sStrF *out, const char *fmt, ...);   // 0x90F574

struct d20StdStr                       // std::string at 0xB5C444 (start, finish, end_of_storage)
{
	char *start, *finish, *eos;
	void Assign(const char *b, const char *e, char *alloc);     // 0x408A70
	void Append1(const char *b, const char *e, char *alloc);    // 0x4081D0
	void Append2(const char *b, const char *e, char *alloc);    // 0x40EBC0
	void Reserve(u32 n);                                         // 0x40F1B0
};
extern d20StdStr gProbeLog;            // 0xB5C444

struct d20RZStr                        // cRZString: vtable 0xA80810, std::string at +4, refcount at +0x10
{
	void *vptr;
	d20StdStr s;
	int refCount;
};
bool IsWin95();                        // 0x8E1160
bool d20HaveDDraw();                   // 0x8E11D0

struct d20Item                         // 0x34-byte per-adapter record
{
	char pad0[0x21];
	u8 b21;
	char pad22[2];
	int d24;
	u8 b28, b29, b2a, b2b, b2c, b2d, b2e, b2f, b30;
	char pad31[3];
};
struct d20Vec { d20Item *begin, *end, *eos; void FillInsert(d20Item *pos, u32 n, const d20Item *val); };   // 0x87F2D0

struct d20DevHelper                    // refcounted helper object stored at +0x37C
{
	virtual void s0() = 0;
	virtual void AddRef() = 0;         // slot 1
	virtual void Release() = 0;        // slot 2
	virtual bool Init() = 0;           // slot 3
	virtual void Done() = 0;           // slot 4
	virtual void s5() = 0;
	virtual void Begin() = 0;          // slot 6
	virtual u32 Count() = 0;           // slot 7
	virtual void GetInfo(u32 i, d20Item *out) = 0;   // slot 8
	virtual struct d20Unk *GetDD() = 0;              // slot 9
};
struct d20Unk
{
	virtual long QueryInterface(const void *iid, void **out) = 0;
};
struct d20DDevId                       // DDDEVICEIDENTIFIER
{
	char szDriver[512];
	char szDescription[512];
	u32 verLo, verHi;
	u32 vendor, device, subSys, revision;
	u32 g1; u16 g2, g3; u8 g4[8];
	u32 whql;
};

d20DevHelper *__fastcall d20NewHelperA(void *mem);   // 0x8F4110 (ctor of the 0x78-byte object)
d20DevHelper *__fastcall d20NewHelperB(void *mem);   // 0x8F4000 (ctor of the 0x118-byte object)
void d20LookupDriverVersion(d20DDevId *id);          // 0x8E2470 (ebx = id->szDriver)
extern const u8 d20IID_DDraw7[16];                   // 0xAED0C0


struct cD20Probe
{
	char pad0[0x94];
	u32 f94;
	char pad98[0x398 - 0x98];
	int f398;
	d20Vec items;                      // +0x39C
	int f3a8;
	void Fn8E2660();
};
extern char gRZStrVt[];                // 0xA80810

#define PUSH_NL(S) \
	{ \
		if ((S).finish + 1 == (S).eos) { \
			u32 sz_ = (u32)((S).finish - (S).start); \
			u32 one_ = 1; \
			u32 *m_ = sz_ < 1 ? &one_ : &sz_; \
			(S).Reserve(*m_ + sz_); \
		} \
		(S).finish[1] = 0; \
		*(S).finish = 10; \
		(S).finish++; \
	}

// grow check of a push_back whose finish is held in a local
#define GROW_NL(S, F_) \
	if (F_ + 1 == (S).eos) { \
		char *st_ = (S).start; \
		u32 sz_ = (u32)(F_ - st_); \
		u32 one_ = 1; \
		u32 *m_ = sz_ < 1 ? &one_ : &sz_; \
		(S).Reserve(*m_ - (u32)st_ + (u32)F_); \
		F_ = (S).finish; \
	}

// build a temporary std::string from a C string, assign it to DST, destroy it
#define TMP_ASSIGN(S_, DST) \
	{ \
		const char *s_ = (S_); \
		char *tmp_ = 0; \
		const char *e_ = s_ + strlen(s_); \
		u32 n_ = (u32)(e_ - s_); \
		u32 cap_ = n_ + 1; \
		char *p_; \
		if (cap_ <= (u32)-1 && cap_ > 0) tmp_ = (char *)RZAlloc(cap_); \
		else StlThrowLength("string"); \
		if (e_ == s_) p_ = tmp_; \
		else p_ = (char *)RZMemcpy(tmp_, s_, n_) + n_; \
		*p_ = 0; \
		(DST).Assign(tmp_, p_, &flag); \
		if (tmp_) RZFree(tmp_); \
	}

// vector::erase(first, last): copy the tail down, then set end
static __forceinline void d20VecErase(d20Vec &v, d20Item *first, d20Item *last)
{
	d20Item *r = first;
	int cnt = (int)(v.end - last);
	for (; cnt > 0; cnt--) {
		*r = *last;
		r++;
		last++;
	}
	v.end = r;
}

#pragma code_seg(".text$008E2660")
void cD20Probe::Fn8E2660()
{
	char *self = (char *)this;
	d20DevHelper *&dev = *(d20DevHelper **)(self + 0x37c);
	d20DevHelper *obj, *old;
	d20Item zero;
	d20DDevId id;
	char devmode[0x9c];
	char wc[40];
	u32 n, i;
	char flag;
	void *pdd;

	f398 = 0;
	*(u32 *)(self + 0x214) = 0;
	*(u32 *)(self + 0x218) = 0;
	*(u32 *)(self + 0x220) = 0;
	*(u8 *)(self + 0x22c) = 0;
	*(u8 *)(self + 0x22f) = 0;
	*(u32 *)(self + 0x230) = 0;
	*(u32 *)(self + 0x234) = 7;
	{
		char *e = self + 0x238;
		int c = 8;
		do {
			*(u8 *)(e + 0x1c) = 0;
			*(u32 *)e = 0;
			*(u32 *)(e + 0xc) = 0;
			e += 0x20;
		} while (--c);
	}
	f3a8 = -1;
	if (d20HaveDDraw()) f94 |= 0x2000;
	if (!gProbeSkipHelper) {
		void *p = operator_new(0x78);
		obj = p ? d20NewHelperA(p) : 0;
		old = dev;
		if (obj != old) {
			if (obj) obj->AddRef();
			dev = obj;
			if (old) old->Release();
		}
	}
	if (dev == 0 || !dev->Init()) {
		void *p = operator_new(0x118);
		obj = p ? d20NewHelperB(p) : 0;
		old = dev;
		if (obj != old) {
			if (obj) obj->AddRef();
			dev = obj;
			if (old) old->Release();
		}
		dev->Init();
	}
	dev->Begin();
	n = dev->Count();
	d20Vec &v = items;
	memset(&zero, 0, sizeof(zero));
	{
		u32 size = (u32)(v.end - v.begin);
		if (n < size) {
			d20VecErase(v, v.begin + n, v.end);
		} else {
			v.FillInsert(v.end, n - size, &zero);
		}
	}
	for (i = 0; i < (u32)(v.end - v.begin); i++) {
		d20Item *it = v.begin + i;
		dev->GetInfo(i, it);
		it->d24 = 1;
		it->b29 = 1;
		it->b2c = 1;
		it->b2d = 1;
		it->b2e = 1;
		it->b2a = 0;
		it->b2b = 0;
		it->b2f = 0;
		it->b30 = 0;
		it->b21 = 0;
		it->b28 = 0;
	}
	{
		void *hInst = GetModuleHandleA(0);
		if (!GetClassInfoA(hInst, gWndClassName, wc)) {
			*(u32 *)(wc + 0) = 0x23;
			*(void **)(wc + 4) = (void *)d20WndProc;
			*(u32 *)(wc + 8) = 0;
			*(u32 *)(wc + 12) = 0;
			*(void **)(wc + 16) = hInst;
			*(u32 *)(wc + 20) = 0;
			*(void **)(wc + 24) = LoadCursorA(0, (const char *)0x7f00);
			*(u32 *)(wc + 28) = 0;
			*(u32 *)(wc + 32) = 0;
			*(const char **)(wc + 36) = gWndClassName;
			if (!RegisterClassA(wc)) {
				f398 = 6;
				d20VecErase(v, v.begin, v.end);
			}
		}
	}
	// gLog = gDisplayModuleName
	TMP_ASSIGN(gDisplayModuleName, gProbeLog)
	pdd = 0;
	{
		d20Unk *dd = dev->GetDD();
		if (dd) {
			if (((long (__stdcall *)(void *, const void *, void **))(*(void ***)dd)[0])(dd, d20IID_DDraw7, &pdd) < 0) pdd = 0;
		}
	}
	if (pdd == 0) {
		// no DirectDraw7: log the plain display information
		d20RZStr sa, sb;
		char *st, *p;
		st = (char *)RZAlloc(8);
		*st = 0;
		sa.s.start = st;
		sa.s.finish = st;
		sa.s.eos = st + 8;
		sa.vptr = gRZStrVt;
		sa.refCount = 0;
		sb.s.start = 0;
		sb.s.finish = 0;
		sb.s.eos = 0;
		p = (char *)RZAlloc(8);
		sb.s.start = p;
		sb.s.finish = p;
		sb.s.eos = p + 8;
		*p = 0;
		sb.vptr = gRZStrVt;
		sb.refCount = 0;
		if (IsWin95()) {
			static const char msg[] = "GDI.EXE Windows 95 GDI\n\n";
			gProbeLog.Append2(msg, msg + 24, &flag);
			gProbeLog.Append2(msg, msg + 24, &flag);
		} else {
			char *tmp, *f;
			u32 len;
			EnumDisplaySettingsA(0, (u32)-1, devmode);
			tmp = (char *)RZAlloc(9);
			p = (char *)RZMemcpy(tmp, "DISPLAY ", 8) + 8;
			*p = 0;
			sa.s.Assign(tmp, p, &flag);
			if (tmp) RZFree(tmp);
			len = (u32)strlen(devmode);
			sa.s.Append2(devmode, devmode + len, &flag);
			f = sa.s.finish;
			GROW_NL(sa.s, f)
			p = f + 1;
			*p = 0;
			*f = 10;
			sa.s.finish = p;
			SprintfF((sStrF *)&sb, "Product: %u, Version: %u, SubVersion: 0, Build: ", *(u16 *)(devmode + 0x22), *(u16 *)(devmode + 0x22));
			sa.s.Append1(sb.s.start, sb.s.finish, &flag);
			f = sa.s.finish;
			GROW_NL(sa.s, f)
			st = sa.s.start;
			p = f + 1;
			*p = 0;
			*f = 10;
			gProbeLog.Append1(st, p, &flag);
			gProbeLog.Append1(st, p, &flag);
		}
		sb.vptr = gRZStrVt;
		if (sb.s.start) RZFree(sb.s.start);
		if (st) RZFree(st);
	} else {
		d20Unk *dd = (d20Unk *)pdd;
		d20RZStr sa;
		if (((long (__stdcall *)(void *, void *, u32))(*(void ***)dd)[27])(dd, &id, 0) == 0) {
			char *p;
			sa.s.start = 0;
			sa.s.finish = 0;
			sa.s.eos = 0;
			p = (char *)RZAlloc(8);
			sa.s.start = p;
			sa.s.finish = p;
			sa.s.eos = p + 8;
			*p = 0;
			sa.vptr = gRZStrVt;
			sa.refCount = 0;
			// driver file name
			TMP_ASSIGN(id.szDriver, sa.s)
			PUSH_NL(sa.s)
			gProbeLog.Append1(sa.s.start, sa.s.finish, &flag);
			if (id.verHi == 0 && id.verLo == 0) d20LookupDriverVersion(&id);
			SprintfF((sStrF *)&sa, "%u.%u.%u.%u, GUID: %X-%X-%X-%02X%02X-%02X%02X%02X%02X%02X%02X\n",
				id.verHi >> 16, (u16)id.verHi, id.verLo >> 16, (u16)id.verLo,
				id.g1, id.g2, id.g3, id.g4[0], id.g4[1], id.g4[2], id.g4[3], id.g4[4], id.g4[5], id.g4[6], id.g4[7]);
			gProbeLog.Append1(sa.s.start, sa.s.finish, &flag);
			// description
			TMP_ASSIGN(id.szDescription, sa.s)
			PUSH_NL(sa.s)
			gProbeLog.Append1(sa.s.start, sa.s.finish, &flag);
			SprintfF((sStrF *)&sa, "Vendor: %04x, Device: %04x, Board: %04x, Chipset: %04x\n", id.vendor, id.device, id.subSys, id.revision);
			gProbeLog.Append1(sa.s.start, sa.s.finish, &flag);
			sa.vptr = gRZStrVt;
			if (sa.s.start) RZFree(sa.s.start);
		}
		((void (__stdcall *)(void *))(*(void ***)dd)[2])(dd);   // Release
	}
	dev->Done();
}
#pragma code_seg()



