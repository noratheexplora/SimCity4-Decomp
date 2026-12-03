// flags: o1
// Destructors in the text-input window family (0x993A56-0x995BA9). The
// compiler-generated vptr stores are written as the destructor body; the
// released members are real members with inline destructors, which gives the
// original's order (vptr stores, member releases in reverse order, base
// destructor as a tail call). Names inferred.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

void RZSTLFree(void *);   // 0x0090CF63

struct IQI
{
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct Ref134 { IQI *p; ~Ref134() { if (p) p->Release(); } };
struct Buf134 { void *p; ~Buf134() { if (p) RZSTLFree(p); } };

// the system-service base (0x1C bytes, destructor 0x0091DD53)
struct SysSvc134 { uint32_t vpA, vpB; char pad[0x1c - 8]; ~SysSvc134(); };
struct Two134 { uint32_t vp0, vp4; };
struct One134 { uint32_t vp0; };

// 0x00993A56: window with seven released members
struct WinA134 : Two134, SysSvc134
{
	char pad24[0x34 - 0x24];
	Ref134 r34; char pad38[0x44 - 0x38];
	Ref134 r44, r48; char pad4c[0x54 - 0x4c];
	Ref134 r54, r58; char pad5c[0x60 - 0x5c];
	Ref134 r60, r64;
	~WinA134();
};
#pragma code_seg(".text$00993A56")
WinA134::~WinA134()
{
	vp0 = 0xadb668;
	vp4 = 0xadb658;
	vpA = 0xadb624;
	vpB = 0xadb60c;
}

// 0x00995043
struct BaseB134 { uint32_t vp8; char pad[0xe0 - 12]; uint32_t vpe0; char pade4[0x2bc - 0xe4]; ~BaseB134(); };
struct WinB134 : Two134, BaseB134
{
	Ref134 r2bc, r2c0;
	uint32_t d2c4;
	Buf134 b2c8;
	~WinB134();
};
#pragma code_seg(".text$00995043")
WinB134::~WinB134()
{
	vp0 = 0xadbbf0;
	vp8 = 0xadbc78;
	vpe0 = 0xadba88;
}
#pragma code_seg()

// 0x00995BA9 / 0x00995CC2: window class with a message-less service base
struct One2134 { uint32_t vp0; One2134() { vp0 = 0xadb588; } };
struct Ref2134 { IQI *p; ~Ref2134() { if (p) p->Release(); } };
struct Mq34 { void ctorD(); ~Mq34(); char d[0x30]; };   // 0x0099526F, 0x0099524E
struct Mq64 { void ctorD(); ~Mq64(); char d[0x20]; };   // 0x00995C3C, 0x00995B8F
struct SysSvc2134 { uint32_t vpA, vpB; char pad[0x1c - 8]; SysSvc2134(uint32_t, int); ~SysSvc2134(); };   // 0x0091DE0F
struct WinC134 : One2134, SysSvc2134
{
	uint32_t d20, d24; bool b28, b29;
	Ref2134 r2c, r30;
	Mq34 m34;
	Mq64 m64;
	WinC134();
	~WinC134();
};
#pragma code_seg(".text$00995BA9")
WinC134::~WinC134()
{
	vp0 = 0xadbf38;
	vpA = 0xadbf00;
	*(uint32_t *)((char *)this + 8) = 0xadbee8;
}
#pragma code_seg()

// 0x009944F9
struct BaseD134 { uint32_t vp4; char pad[0xdc - 8]; uint32_t vpdc; char pade0[0x148 - 0xe0]; ~BaseD134(); };   // destructor 0x0099AF6E
struct WinD134 : One134, BaseD134
{
	Ref134 r148, r14c, r150;
	~WinD134();
};
#pragma code_seg(".text$009944F9")
WinD134::~WinD134()
{
	vp0 = 0xadba40;
	vp4 = 0xadb7e0;
	vpdc = 0xadb760;
}
#pragma code_seg()
