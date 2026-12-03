// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TipOfTheDayWinProc_VT_0078C770 {        // vtable 00ab5500, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator__0078C770();   // +0x8
    virtual int DoWinProcMessage_0078C770(int, int);   // +0xc
    virtual int DoWinMsg_0078C770(int, int, int, int, int);   // +0x10
    virtual int slot5_0078C770(int);   // +0x14
};
// ---- end generated types ----
#include <vector>
//@@block 0078C770
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct I {
	V1 virtual void AddRef(); virtual void Release(); virtual I* S3(); V1 V1 virtual I* S6(); virtual void S7(int); V1
	virtual void S9(int, I*, int); virtual bool S10(); virtual I* S11(); V4 virtual void S16(I*); V16 V1 V1 V1
	virtual bool S36(unsigned, unsigned, I**); V16 V4 V4 V4 V1 V1 virtual bool S67(int);
};
struct AR_0078C770 { I* p; __forceinline I** pp() { if (p) { I* t = p; p = 0; t->Release(); } return &p; } };
struct E12_0078C770 { int a, b, c; };
struct Glob_0078C770 { char p[0x49c]; char f49c; char p49d[3]; int f4a0; };
extern Glob_0078C770* g_b43cd8_0078C770;
struct TP_0078C770 {
	virtual void v0_0078C770(); virtual void AddRef(); virtual void Release();
	int f04; std::vector<E12_0078C770> v; int f14; I* f18; I* f1c; I* f20;
	void EndDialog();
};
#pragma code_seg(".text$0078C770")
void TP_0078C770::EndDialog()
{
    if (f18 != 0)
    {
        AddRef();
        Glob_0078C770* g = g_b43cd8_0078C770;
        AR_0078C770 chk;
        chk.p = 0;
        I* w = f18->S3();
        if (w->S36(0xaa3be181, 0x8810, chk.pp()))
        {
            g->f49c = chk.p->S10() != 0;
        }
        if (!v.empty())
            g->f4a0 = v[f14].c;
        f18->S7(0);
        I* w2 = f18->S3()->S6();
        if (f18->S3()->S67(0x1000))
        {
            w2->S9(0xf, f18->S3(), 1);
        }
        else
        {
            I* x = f18;
            I* y = x->S3()->S11();
            y->S16(x->S3());
        }
        I* t;
        if ((t = f18) != 0)
        {
            f18 = 0;
            t->Release();
        }
        if ((t = f1c) != 0)
        {
            f1c = 0;
            t->Release();
        }
        if ((t = f20) != 0)
        {
            f20 = 0;
            t->Release();
        }
        Release();
        if (chk.p)
        {
            chk.p->Release();
        }
    }
}
#pragma code_seg()
