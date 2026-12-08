//@@block 0077A480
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
template <class T> struct AutoRef {
    T *p;
    AutoRef() : p(0) {}
    ~AutoRef() { if (p) p->s2(); }
    void **AsPPVoid() { if (p) { T *t = p; p = 0; t->s2(); } return (void **)&p; }
    T *operator->() const { return p; }
};
struct BW {
    char p0[0x10]; W* m10; char p14[0x6c]; unsigned m80; unsigned m84; char p88[0x10]; unsigned m98; unsigned m9c;
    int seg(int, int, unsigned, W*);
    void SetupWindow(W*, unsigned, unsigned);
};
#pragma code_seg(".text$0077A480")
void BW::SetupWindow(W* w, unsigned a, unsigned b)
{
    m80 += seg(0x140155f0, 0, m80, m10);
    if (a)
    {
        m98 = m80 += seg(0x140155f1, 0, m80, m10);
        for (a >>= 1; a > 0; --a)
        {
            m80 += seg(0x140155f2, 0, m80, m10);
        }
        W* c_19 = *(W* *)&m10;
        m80 += seg(0x140155f3, 0, m80, c_19);
    }
    if (b)
    {
        m9c = m80 += seg(0x140155f4, 0, m80, m10);
        for (b >>= 1; b > 0; --b)
        {
            m80 += seg(0x140155f5, 0, m80, m10);
        }
        m80 += seg(0x140155f6, 0, m80, m10);
    }
    W* c_855 = m10;
    m80 += seg(0x140155f7, 0, m80, c_855);
    w->s53(m84, m80);
    W* p1 = w->s11();
    W* p2 = w->s11();
    int py = p1->s42();
    int dy = (py - w->s42()) / 2;
    int px = p2->s41();
    int dx = (px - w->s41()) / 2;
    w->s56(dx, dy);
    m10->s53(m84, m80);
    AutoRef<Ptr> ap;
    Com* c = FUN_0090ddf1();
    if (c->s3(0x4386d516, 0x5386d516, ap.AsPPVoid()))
        ap->s25(m84 >> 1, m80 >> 1, m84 >> 1, m80 >> 1);
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
// fixes-bug: best draft interleaves w->s11() with the s42 calls; the original calls s11 twice first, then p1->s42, w->s42, p2->s41, w->s41
// improves: 0077A480
