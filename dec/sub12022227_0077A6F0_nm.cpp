//@@block 0077A6F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct W {
    V4 V4 V1 V1 V1 virtual W* s11(); V16 V4 V4 V4 V1 virtual int s41(); virtual int s42();
    V4 V4 V1 V1 virtual void s53(unsigned, unsigned); V1 V1 virtual void s56(int, int);
};
struct Ptr { V1 V1 virtual void s2(); V16 V4 V1 V1 virtual void s25(unsigned, unsigned, unsigned, unsigned); };
struct Com { V1 V1 V1 virtual char s3(int, int, void*); };
Com* FUN_0090ddf1();
struct AP {
    Ptr* p;
    AP() : p(0) {}
    ~AP() { if (p) p->s2(); }
    void** AsPPVoid() { if (p) { Ptr* t = p; p = 0; t->s2(); } return (void**)&p; }
};
struct BW {
    char p0[0x10]; W* m10; char p14[0x6c]; unsigned m80; unsigned m84; char p88[0x10]; unsigned m98; unsigned m9c;
    int seg(int, int, unsigned, W*);
    void SetupWindowBig(W*, unsigned, unsigned);
};
#pragma code_seg(".text$0077A6F0")
void BW::SetupWindowBig(W* w, unsigned a, unsigned b)
{
    W* w10 = m10;
    m80 += seg(0x140155d0, 0, m80, w10);
    if (a != 0)
    {
        m98 = m80 += seg(0x140155d1, 0, m80, m10);
        for (a >>= 1; a > 0; --a)
            m80 += seg(0x140155d2, 0, m80, m10);
        m80 += seg(0x140155d3, 0, m80, m10);
    }
    if (b != 0)
    {
        m9c = m80 += seg(0x140155d4, 0, m80, m10);
        for (b >>= 1; b > 0; --b)
            m80 += seg(0x140155d5, 0, m80, m10);
        m80 += seg(0x140155d6, 0, m80, m10);
    }
    m80 += seg(0x140155d7, 0, m80, m10);
    w->s53(m84, m80);
    w->s56((w->s11()->s41() - w->s41()) / 2, (w->s11()->s42() - w->s42()) / 2);
    m10->s53(m84, m80);
    AP ap;
    Com* c = FUN_0090ddf1();
    if (c->s3(0x4386d516, 0x5386d516, ap.AsPPVoid()))
        ap.p->s25(m84 >> 1, m80 >> 1, m84 >> 1, m80 >> 1);
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
// improves: 0077A6F0
