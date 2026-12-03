//@@block 006663A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern char VT_00a80810_006663A0[];
void FUN_0090cf63_006663A0(void*);
struct RZS_006663A0 {
	void* vt; char* b; char* e; char* c; int x;
	RZS_006663A0(const char*);
	__forceinline ~RZS_006663A0() { vt = VT_00a80810_006663A0; if (b) FUN_0090cf63_006663A0(b); }
};
struct IWin_006663A0 {
	V1 V1 virtual void Release(); virtual IWin_006663A0* AsWin();
	V4 V4 V1 V1 virtual void Add(IWin_006663A0*);
	V16 V1 V1 virtual void Show();
	V4 V1 V1 V1 virtual int W(); virtual int H();
	V1 V1 virtual int Right(); virtual int Bottom();
	V4 V4 virtual void Place(int, int, int, int); virtual void Move(int, int);
	V4 V1 V1 V1 virtual void SetId(uint);
	V1 V1 V1 virtual void Flag(int, int);
	V4 V1 virtual void SetText(const RZS_006663A0&);
};
struct ITbl_006663A0 {
	V1 V1 virtual void Release(); V1 V1 virtual IWin_006663A0* AsWin();
	V4 virtual void F10(int); V1 virtual void F12(int);
	V4 virtual void F17(int, int);
	V16 V4 V1 virtual void F39(int, int);
	V16 virtual void F56(int); V1 virtual void F58(int, int);
	V16 V4 virtual void F79(int, const RZS_006663A0&);
	V16 V16 V16 V4 V1 V1 virtual void F134(void*);
};
struct ICom_006663A0 { V1 V1 V1 virtual char Create(uint, uint, void*); };
struct Svc_006663A0 { V16 V16 V1 V1 virtual int Make(int, int, int); };
struct ISys_006663A0 { V4 V1 virtual void Get(uint, uint, void*); };
struct TblRef_006663A0 {
    ITbl_006663A0* p;
    TblRef_006663A0() : p(0) {}
    ITbl_006663A0* operator->() const { return p; }
    operator ITbl_006663A0*() const { return p; }
    void** AsPPVoid() { if (p) { ITbl_006663A0* t = p; p = 0; t->Release(); } return (void**)&p; }
};
struct SvcPtr_006663A0 { Svc_006663A0* p; void FUN_004495c0(); };
struct Vec8_006663A0 { char* b; char* e; };
ICom_006663A0* FUN_0090ddf1_006663A0();
ISys_006663A0* FUN_008793ec_006663A0();
struct Seq_006663A0 : IWin_006663A0 {
	char Init();
	char FUN_0099bc31_006663A0();
	void FUN_00687960_006663A0();
	void FUN_00666140_006663A0(uint);
	char FUN_0099c2c3_006663A0();
};
#define F_006663A0(T, off) (*(T*)((char*)this + (off)))
__forceinline void Rst_006663A0(IWin_006663A0*& p) { if (p) { IWin_006663A0* t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$006663A0")
char Seq_006663A0::Init()
{
    if (FUN_0099bc31_006663A0())
    {
        return 1;
    }
    Flag(0x800, 0);
    Flag(0x10000, 1);
    FUN_00687960_006663A0();
    IWin_006663A0* p0 = 0;
    IWin_006663A0* p1 = 0;
    IWin_006663A0* p2 = 0;
    ICom_006663A0* com = FUN_0090ddf1_006663A0();
    Rst_006663A0(p0);
    com->Create(0x22ecfc47, 0x8810, &p0);
    com = FUN_0090ddf1_006663A0();
    Rst_006663A0(p1);
    com->Create(0x22ecfc47, 0x8810, &p1);
    com = FUN_0090ddf1_006663A0();
    Rst_006663A0(p2);
    com->Create(0x22ecfc47, 0x8810, &p2);
    p0->AsWin()->SetText(RZS_006663A0("Add"));
    p0->Show();
    p0->AsWin()->Move(5, 5);
    p0->AsWin()->SetId(0xea0cb68d);
    Add(p0->AsWin());
    p1->AsWin()->SetText(RZS_006663A0("Delete"));
    p1->Show();
    {
        IWin_006663A0* a = p0->AsWin();
        IWin_006663A0* b = p1->AsWin();
        b->Move(a->Right(), 5);
    }
    p1->AsWin()->SetId(0x4a0cb691);
    Add(p1->AsWin());
    p2->AsWin()->SetText(RZS_006663A0("Refresh"));
    p2->Show();
    {
        IWin_006663A0* a = p1->AsWin();
        IWin_006663A0* b = p2->AsWin();
        b->Move(a->Right(), 5);
    }
    p2->AsWin()->SetId(0x2a0dbdee);
    Add(p2->AsWin());
    long bottom = p0->AsWin()->Bottom();
    TblRef_006663A0 tbl;
    com = FUN_0090ddf1_006663A0();
    if (com->Create(0xdaa6b9bf, 0xdaa6b9be, tbl.AsPPVoid()))
    {
        IWin_006663A0* tw = tbl->AsWin();
        tw->SetId(0xaa09aaf3);
        tw->Place(5, bottom, W() - 5, H() - 0x17);
        SvcPtr_006663A0 sp;
        sp.p = 0;
        ISys_006663A0* sys = FUN_008793ec_006663A0();
        if (sys)
        {
            sys->Get(0xc416025c, 0x73283c, &sp.p);
        }
        int black = sp.p->Make(0, 0, 0);
        int white = sp.p->Make(0xff, 0xff, 0xff);
        int grey = sp.p->Make(0xe0, 0xe0, 0xe0);
        tbl->F10(8);
        tbl->F12(0x10);
        tbl->F10(1);
        tbl->F17(black, 0);
        tbl->F17(white, 1);
        tbl->F58(black, black);
        tbl->F56(grey);
        tbl->F39(2, 1);
        tbl->F79(0, RZS_006663A0("Position"));
        tbl->F79(1, RZS_006663A0("Value"));
        tbl->F79(2, RZS_006663A0("Color"));
        tbl->F134(this);
        Add(tw);
        for (uint i = 0; i < (uint)((F_006663A0(char*, 0x104) - F_006663A0(char*, 0x100)) >> 3); i++)
        {
            FUN_00666140_006663A0(i);
        }
        sp.FUN_004495c0();
    }
    char r = FUN_0099c2c3_006663A0();
    if (tbl)
    {
        tbl->Release();
    }
    if (p2)
    {
        p2->Release();
    }
    if (p1)
    {
        p1->Release();
    }
    if (!p0)
    {
        return r;
    }
    p0->Release();
    return r;
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
