// NM 00624210 Tool6::F: draft semantically wrong (o->s10(fl) before fl set; switch with double new / case 0 not allocating) though it scores 22 stars. Clean rewrite here is correct; remains the switch lowering: original is a linear test-0/cmp chain, our 4-case switch becomes a binary split (76 star lines). Case order, int type, nested if/switch, if-chain tried.
//@@block 00624210
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ6 { virtual bool QI(unsigned, void**); virtual void AddRef(); virtual void Release(); virtual void s3(float*); V4 V1 V1 virtual void s10(unsigned); virtual void s11(unsigned); V16 V4 V4 V1 virtual void s37(int, int); V16 V4 V4 V1 V1 virtual void s64(int, int); V4 V1 virtual void s70(bool); };
struct Tun6 : Occ6 { char pad[0x1e0 - 4]; static void* operator new(unsigned); Tun6(int); };
struct Br6 : Occ6 { char pad[0x1f0 - 4]; static void* operator new(unsigned); Br6(int); };
struct Pbm6 : Occ6 { char pad[0x1d8 - 4]; static void* operator new(unsigned); Pbm6(int); };
struct No6 : Occ6 { char pad[0x180 - 4]; static void* operator new(unsigned); No6(int); };
struct PB6 { V1 V1 virtual void Release(); char Recompute(); };
struct Grid6 { V4 V1 V1 virtual float s6(); };
struct Cell6 { unsigned x0, x4, flags8; Occ6* occ; char p10[8]; int v18[13]; char p4c[4]; bool b50; char p51[7]; float y[4]; };
extern unsigned g6_aa835c[13];
struct Tool6 {
    char p0[0x44]; Grid6* x44; char p48[8]; char b50; char p51[0x32c - 0x51]; unsigned x32c;
    void F(Cell6* c, Occ6** out, float* b, unsigned type);
};
#pragma code_seg(".text$00624210")
void Tool6::F(Cell6* c, Occ6** out, float* b, unsigned type)
{
    float s = x44->s6();
    b[0] = (float)c->x0 * s;
    b[2] = (float)c->x4 * s;
    b[1] = c->y[0];
    b[3] = b[0];
    float z1 = s + b[2];
    b[5] = z1;
    b[4] = c->y[1];
    float x1 = s + b[0];
    b[6] = x1;
    b[8] = z1;
    b[7] = c->y[2];
    b[9] = x1;
    b[11] = b[2];
    b[10] = c->y[3];
    Occ6* o;
    if (type != 0) {
    switch (type) {
    case 0x8a4bd52b:
        o = new Tun6(1);
        break;
    case 0x49cc1bcd:
        o = new Br6(1);
        break;
    case 0x49c1a034:
        o = new Pbm6(1);
        break;
    default:
        o = (Occ6*)type;
        break;
    }
    } else
        o = new No6(1);
    *out = o;
    o->AddRef();
    unsigned fl;
    if (b50) {
        Occ6* old = c->occ;
        Occ6* n = *out;
        if (n != old) {
            if (n)
                n->AddRef();
            c->occ = n;
            if (old)
                old->Release();
        }
        fl = c->flags8;
    } else {
        fl = c->flags8 & 0xc0000;
    }
    o->s10(fl);
    o->s3(b);
    if (b50)
        o->s11(0x80000000);
    else
        o->s10(0x80000000);
    PB6* pb = 0;
    if (o->QI(0x49c1a034, (void**)&pb))
        pb->Recompute();
    if (type != 0x8a4bd52b) {
        o->s10(0x4000);
    } else {
        o->s10(0x10000000);
        o->s11(0x4000);
    }
    if (b50) {
        for (int i = 0; i < 13; ++i)
            if (c->flags8 & g6_aa835c[i])
                o->s37(i, c->v18[i]);
        o->s70(c->b50);
    }
    o->s64(x32c, 0);
    if (pb)
        pb->Release();
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
// fixes-bug: best draft calls o->s10(fl) before fl is set and its switch double-allocates / never allocates for type 0
// improves: 00624210
