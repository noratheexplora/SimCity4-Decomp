// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AuraSimulator_VT {        // vtable 00ab07c8, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAuraValue();   // +0x14
    virtual int AddTransientEffect_float_float_TransientAuraEffect_(int, int, int);   // +0x18
    virtual int AddTransientEffect_float_float_float_float_(int, int, int, int);   // +0x1c
    virtual int GetMayorRating();   // +0x20
    virtual int GetMaxMayorRating(int);   // +0x24
    virtual int GetMinMayorRating(int);   // +0x28
    virtual int BustStrike(int);   // +0x2c
    virtual int GetSimTime();   // +0x30
    virtual int GetTransientAuraGrid();   // +0x34
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x38
    virtual int GetLandmarkMap();   // +0x3c
    virtual int slot16(int);   // +0x40
};
struct cIGZMessageTarget2_Aura__VT {        // interface of cSC4AuraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Aura__VT {        // interface of cSC4AuraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4AuraSimulator_VT {        // interface of cSC4AuraSimulator, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAuraValue();   // +0x14
    virtual int AddTransientEffect_float_float_TransientAuraEffect_(int, int, int);   // +0x18
    virtual int AddTransientEffect_float_float_float_float_(int, int, int, int);   // +0x1c
    virtual int GetMayorRating();   // +0x20
    virtual int GetMaxMayorRating(int);   // +0x24
    virtual int GetMinMayorRating(int);   // +0x28
    virtual int BustStrike(int);   // +0x2c
    virtual int GetSimTime();   // +0x30
    virtual int GetTransientAuraGrid();   // +0x34
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x38
    virtual int GetLandmarkMap();   // +0x3c
    virtual int slot16(int);   // +0x40
};
// ---- end generated types ----
//@@block 0068E6B0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl Free_(void*);
struct RZStrI {
	int vt; char* b; char* e; char* c; int rc;
	RZStrI(const char*);
	__forceinline ~RZStrI() { vt = 0xa80810; if (b) Free_(b); }
};
struct Eff {
	V1
	virtual void AddRef();
	V1
	virtual void Init();
	V1 V1
	virtual void SetId(uint);
	V1 V1
	virtual void Set24(int);
	V16 V1
	virtual void Set6c(int);
};
struct RawA {
	int v0; int v4; char b8; int c; int id; int p14; int x18; char p1c[0x1c]; int x38; int x3c; int x40;
	static void* __cdecl operator new(uint);
	__forceinline RawA() {
		*(volatile int*)&v4 = 0xa80784; v0 = 0xa87950; v4 = 0xa87934;
		b8 = 0; c = 0; id = 0x49b9e603; x18 = 0; x38 = 0; x3c = 0; x40 = 0;
	}
};
struct RawB {
	int v0; int v4; char b8; int c; int id; int p14; int x18; char p1c[0x1c]; int x38; int x3c; int x40;
	static void* __cdecl operator new(uint);
	__forceinline RawB() {
		*(volatile int*)&v4 = 0xa80784; v0 = 0xa879e0; v4 = 0xa879c4;
		b8 = 0; c = 0; id = 0x49b9e605; x18 = 0; x38 = 0; x3c = 0; x40 = 0;
	}
};
struct Ref { V1 virtual void AddRef(); };
struct MsgServ { V1 virtual void AddRef(); V1 V1 V1 virtual void Sub(void*, uint); };
struct Sys { V16 V1 V1 V1 virtual void Reg(void*, int, RZStrI&, int); };
struct COM { V4 V1 virtual void Get(uint, uint, void**); };
struct AutoRef { void* p; __forceinline AutoRef() { p = 0; } ~AutoRef(); };
struct IntVec { void resize(uint, const int&); };
extern char g_b47b5d;
extern Ref* g_b43cec;
extern Ref* g_b43d68;
extern MsgServ* g_b43ccc;
extern Sys* g_b43d5c;
COM* FUN_008793ec();
void __cdecl RegA(void*, const char*, int, int, int, void*);
void __cdecl RegB(void*, const char*, void*, void*, int, void*, void*);
void __cdecl Fx1();
void __cdecl Fx2();
struct Aura {
	int p0;
	char m4[8];
	char mc;
	char pd[0x23];
	Ref* m30; MsgServ* m34; Ref* m38; int m3c;
	Eff* m40; Eff* m44; Eff* m48; Eff* m4c; Eff* m50; Eff* m54; Eff* m58;
	char p5c[0xc];
	Eff* m68; Eff* m6c; int m70; int p74; int m78;
	char p7c[0x60];
	IntVec mdc;
	void ReadTunables();
	bool Init();
};
#define MAKE_A(f, ident) { Eff* e_ = (Eff*)new RawA; f = e_; e_->AddRef(); f->Init(); f->Set24(m3c); f->SetId(ident); }
#define MAKE_B(f, ident) { Eff* e_ = (Eff*)new RawB; f = e_; e_->AddRef(); f->Init(); f->Set24(m3c); f->SetId(ident); }
#pragma code_seg(".text$0068E6B0")
bool Aura::Init()
{
    if (mc == 0)
    {
        if (!g_b47b5d)
        {
            g_b47b5d = 1;
        }
        mdc.resize(4, 0);
        m70 = 0;
        m78 = 0;
        if (!m30)
        {
            m30 = g_b43cec;
            m30->AddRef();
        }
        if (!m38)
        {
            m38 = g_b43d68;
            m38->AddRef();
        }
        if (!m40)
        {
            MAKE_A(m40, 0x69d5b600);
            m40->Set6c(0);
        }
        if (!m48)
        {
            MAKE_A(m48, 0x69d5b604);
            m48->Set6c(-0x80);
        }
        if (!m4c)
        {
            MAKE_A(m4c, 0x69d5b605);
            m4c->Set6c(0);
        }
        if (!m44)
        {
            Eff* e_ = (Eff*)new RawA;
            m44 = e_;
            e_->AddRef();
            m44->Init();
            m44->Set24(1);
            m44->SetId(0x69d5b606);
        }
        if (!m58)
        {
            MAKE_B(m58, 0x49d5b602);
        }
        if (!m54)
        {
            MAKE_B(m54, 0x2a674ca5);
            m54->Set6c(0);
        }
        if (!m68)
        {
            MAKE_B(m68, 0x8a674caf);
            m68->Set6c(0);
        }
        if (!m6c)
        {
            MAKE_B(m6c, 0x8a674caf);
            m6c->Set6c(0);
        }
        if (!m50)
        {
            MAKE_A(m50, 0x49d5b607);
            m50->Set6c(0);
        }
        m70 = 1;
        ReadTunables();
        if (!m34)
        {
            m34 = g_b43ccc;
            m34->AddRef();
            void* me = m4;
            m34->Sub(me, 0x99ef1142);
            m34->Sub(me, 0x99ef1143);
            m34->Sub(me, 0xc2c09554);
            m34->Sub(me, 0xc53d10aa);
            m34->Sub(me, 0x26d31ec1);
        }
        Sys* sys = g_b43d5c;
        if (sys)
        {
            RZStrI name("cSC4AuraSimulator");
            void* me = m4;
            sys->Reg(me, 0, name, 2);
            sys->Reg(me, 0xa, name, 2);
            sys->Reg(me, 4, name, 2);
            sys->Reg(me, 6, name, 2);
        }
        {
            AutoRef r;
            COM* c = FUN_008793ec();
            if (c)
            {
                c->Get(0xebe0e860, 0xe898ed03, &r.p);
            }
            RegA(this, "aura", 0, 0, 0, r.p);
        }
        {
            AutoRef r;
            COM* c = FUN_008793ec();
            if (c)
            {
                c->Get(0xebe0e860, 0xe898ed03, &r.p);
            }
            RegB((void*)Fx1, "add_transient_effect", (void*)Fx1, this, 0, this, r.p);
        }
        {
            AutoRef r;
            COM* c = FUN_008793ec();
            if (c)
            {
                c->Get(0xebe0e860, 0xe898ed03, &r.p);
            }
            RegB((void*)Fx2, "end_strike", (void*)Fx2, this, 0, this, r.p);
        }
        mc = 1;
    }
    return true;
}
#pragma code_seg()




