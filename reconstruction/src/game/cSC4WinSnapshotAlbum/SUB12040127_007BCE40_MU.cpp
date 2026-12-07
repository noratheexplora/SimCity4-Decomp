//@@block 007BCE40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IWin_007BCE40 {
    V1 virtual void AddRef();
    V4 V4 V1 virtual IWin_007BCE40 *GetParent();
    V16 V4 V1 V1 V1 virtual IWin_007BCE40 *GetChild(uint);
    V4 V1 virtual int W(); virtual int H();
    V4 V4 virtual void SetW(int); virtual void SetH(int);
    V1 V1 V1 virtual void SetPos(int, int);
};
struct IHolder_007BCE40 { V1 V1 V1 virtual IWin_007BCE40 *Get(); V1 V1 V1 virtual void Notify(void *); };
struct WinKey_007BCE40 { int a; uint b; uint c; };
char __cdecl FUN_005f9480_007BCE40(WinKey_007BCE40 *, int, uint, uint, IHolder_007BCE40 **);
struct Album_007BCE40 {
    char p0[0xc]; IWin_007BCE40 *m0c; char p10[0xc8 - 0x10]; IHolder_007BCE40 *mc8;
    char FUN_007bc350_007BCE40(IWin_007BCE40 *);
    char Create(IWin_007BCE40 **out);
};
#pragma code_seg(".text$007BCE40")
char Album_007BCE40::Create(IWin_007BCE40 **out)
{
    *out = 0;
    WinKey_007BCE40 k;
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = 0x4a8cc5ea;
    FUN_005f9480_007BCE40(&k, 0, 0xa8cd3ee, 0x5386d516, &mc8);
    *out = mc8->Get();
    IWin_007BCE40 *c = (*out)->GetChild(0xa8cd3ef);
    int cw = c->W();
    int ch = c->H();
    IWin_007BCE40 *p = (*out)->GetParent();
    int w, h;
    w = p ? p->W() : 0x280;
    h = p ? p->H() : 0x1e0;
    (*out)->SetPos(0, 0);
    (*out)->SetW(w);
    (*out)->SetH(h);
    c->SetPos((uint)(w - cw) >> 1, (uint)(h - ch) >> 1);
    c = (*out)->GetChild(0xa8cd3ff);
    cw = c->W();
    ch = c->H();
    c->SetPos((uint)(w - cw) >> 1, (uint)(h - ch) >> 1);
    mc8->Notify(this);
    m0c = *out;
    m0c->AddRef();
    FUN_007bc350_007BCE40(*out);
    return 1;
}
// submitted: wave23-a; model claude-opus-5-5
