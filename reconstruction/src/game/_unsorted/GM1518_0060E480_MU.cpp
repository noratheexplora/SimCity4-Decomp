//@@block 0060E480
void FUN_0090cf63_0060E480(void *);
struct HT80_0060E480 { int h; void *b; void *e; void *c; int n; void Clear(); ~HT80_0060E480() { Clear(); if (b) FUN_0090cf63_0060E480(b); } };
struct HQ80_0060E480 { int h; void *b; void *e; void *c; int n; void Clear584660_0060E480(); ~HQ80_0060E480() { Clear584660_0060E480(); if (b) FUN_0090cf63_0060E480(b); } };
struct Ob80_0060E480 { virtual void v0_0060E480(); virtual int AddRef(); virtual int Release(); };
struct Ref80_0060E480 { Ob80_0060E480 *p; ~Ref80_0060E480() { if (p) p->Release(); } };
struct B0_80_0060E480 { virtual void a0_0060E480(); };
struct B1_80_0060E480 { virtual void b0_0060E480(); };
struct B2_80_0060E480 { virtual void c0_0060E480(); };
class C60E480_0060E480 : public B0_80_0060E480, public B1_80_0060E480, public B2_80_0060E480 {
public:
    HT80_0060E480 m0c;
    HQ80_0060E480 m20;
    Ref80_0060E480 m34;
    int pad38[8];
    HT80_0060E480 m58;
    int pad6c[2];
    HT80_0060E480 m74;
    ~C60E480_0060E480();
};
#pragma code_seg(".text$0060E480")
C60E480_0060E480::~C60E480_0060E480()
{
}
#pragma code_seg()


