//@@block 007A6290
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct WB1878;
struct IW878 {
    V1 V1 virtual void Release();
    V1 V1 V1 virtual void s6();
    V16 V4 V4 V4 virtual IW878 *s35(unsigned id);
    V1 virtual bool s37(unsigned id, unsigned iid, void **out);
    V16 V16 V16 virtual void s86(WB1878 *p);
};
struct WB0878 { virtual void b0(); int x4; };
struct WB1878 { V4 V4 V1 V1 V1 virtual IW878 *s11(); virtual void Show878(); };
extern unsigned DAT_00ab8178[82];
char FUN_009afd4f(IW878 *w, unsigned id);
char FUN_009afcfe(IW878 *w, unsigned id, bool vis, int x);
void FUN_0079e5a0(IW878 *w, unsigned id, int a, int b);
struct ARC878 {
    IW878 *p;
    __forceinline ~ARC878() { if (p) p->Release(); }
    __forceinline void **pp() { if (p) { IW878 *t = p; p = 0; t->Release(); } return (void **)&p; }
};
struct MV878 : WB0878, WB1878 {
    char pad[0x9a0 - 0xc];
    long mode;
    char pad2[0x9d8 - 0x9a4];
    W_prmw<char> flag;
    void FUN_007a04f0(int);
    void FUN_007a5610();
    void Show878();
};
#pragma code_seg(".text$007A6290")
void MV878::Show878()
{
    IW878 *c_516;
    IW878 *w = s11();
    IW878 *c;
    IW878 *x;
    if (!FUN_009afd4f(w, 0x8a2871c3))
    {
        FUN_009afcfe(w, 0x8a2871b1, 1, 0);
    }
    FUN_009afcfe(w, 0x8a2871b2, 1, 0);
    unsigned i = 0;
    if (i < 82)
    {
        do
        {
            c_516 = w;
            IW878 * c_634 = *(IW878 * volatile*)&c;
            c = c_516->s35(DAT_00ab8178[i]);
            if (c)
            {
                c->s86(this);
            }
            ++i;
        }
        while (i < 82);
    }
    FUN_007a04f0(0);
    if (99 == mode)
    {
        ARC878 p;
        IW878 * *ps_p = &p.p;
        *ps_p = 0;
        x = s11();
        if (x->s37(0x5001, 0x8810, p.pp()))
        {
            p.p->s6();
        }
        x = s11();
        if (x->s37(0x6001, 0x8810, p.pp()))
        {
            p.p->s6();
        }
        x = s11();
        void ** a_621 = p.pp();
        if (x->s37(0x8001, 0x8810, a_621))
        {
            p.p->s6();
        }
        x = s11();
        if (x->s37(0x8100, 0x8810, p.pp()))
        {
            p.p->s6();
        }
        x = s11();
        if (x->s37(0x8003, 0x8810, p.pp()))
        {
            p.p->s6();
        }
        FUN_0079e5a0(s11(), 0x8003, 10, 0);
        mode = 0x28;
    }
    flag = 1;
    FUN_007a5610();
}
#pragma code_seg()
