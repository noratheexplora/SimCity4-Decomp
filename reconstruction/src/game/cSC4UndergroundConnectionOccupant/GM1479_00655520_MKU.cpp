// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4UndergroundConnectionOccupant_00aaa7c0_VT_00655520 {        // vtable 00aaa7c0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00655520(int, int);   // +0x0
    virtual int slot1_00655520();   // +0x4
    virtual int slot2_00655520();   // +0x8
    virtual int HasProperty_00655520(int);   // +0xc
    virtual int GetPropertyList_00655520(int);   // +0x10
    virtual int GetProperty_00655520(int, int, int);   // +0x14
    virtual int GetProperty_6_00655520(int, int, int);   // +0x18
    virtual int GetProperty_7_00655520(int, int);   // +0x1c
    virtual int GetProperty_8_00655520(int, int);   // +0x20
    virtual int GetProperty_9_00655520(int);   // +0x24
    virtual int AddProperty_00655520(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00655520(int, int, int);   // +0x2c
    virtual int AddProperty_12_00655520(int, int, int);   // +0x30
    virtual int AddProperty_13_00655520(int, int, int);   // +0x34
    virtual int AddProperty_14_00655520(int, int, int);   // +0x38
    virtual int AddProperty_15_00655520(int, int);   // +0x3c
    virtual int CopyAddProperty_00655520(int, int);   // +0x40
    virtual int RemoveProperty_00655520(int, int);   // +0x44
    virtual int RemoveAllProperties_00655520(int);   // +0x48
    virtual int EnumProperties_00655520(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00655520(int, int);   // +0x50
    virtual int CompactProperties_00655520();   // +0x54
    virtual int slot22_00655520(int);   // +0x58
    virtual int slot23_00655520(int);   // +0x5c
    virtual int slot24_00655520(int);   // +0x60
};
struct cSC4UndergroundConnectionOccupant_00aaa824_VT_00655520 {        // vtable 00aaa824, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00655520(int, int);   // +0x0
    virtual int slot1_00655520();   // +0x4
    virtual int slot2_00655520();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int slot4_00655520(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
struct N; struct T { int p; N **b; N **e; };
struct Ob_00655520 { void Fn_008090e0_00655520(); };
struct N { N *next; unsigned key; Ob_00655520 *val; };
struct It { N *cur; T *t; };
struct H { void Begin_004B0390_00655520(It *); };
struct K_00655520 { unsigned a, b, c; };
struct I6_00655520 { virtual void v0_00655520(); virtual void v1_00655520(); virtual void v2_00655520(); virtual void v3(); virtual void v4(); virtual void v5_00655520(); virtual void v6_00655520(K_00655520 *, Ob_00655520 **); };
struct A { char pad[0x14]; int off; };
extern H DAT_00b46840_00655520;
extern int DAT_00b46834_00655520;
extern I6_00655520 *DAT_00b4682c_00655520;
#define ADV(n, key) { N *nx = (n)->next; if (nx) (n) = nx; else { unsigned i = (key) % (unsigned)(t->e - t->b); unsigned cnt = t->e - t->b; (n) = 0; do { i++; if (i >= cnt) break; (n) = t->b[i]; } while (!(n)); } }
//@@block 00655520
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Tex7_00655520 { void Release(); };
struct HN7_00655520 { HN7_00655520* next; unsigned key; Tex7_00655520* val; };
struct HT7_00655520;
struct It7_00655520 { HN7_00655520* cur; HT7_00655520* ht; };
struct BV7_00655520 { HN7_00655520** b; HN7_00655520** e; unsigned size() const { return e - b; } HN7_00655520* operator[](unsigned i) const { return b[i]; } };
struct HT7_00655520 { int h; BV7_00655520 v; void begin(It7_00655520* out); };
struct K7_00655520 { unsigned a, b, c; };
struct DB7_00655520 { V4 V1 V1 virtual void s6(K7_00655520*, Tex7_00655520**); };
extern unsigned g7_b46834_00655520;
extern HT7_00655520 g7_b46840_00655520;
extern DB7_00655520* g7_b4682c_00655520;
struct A7_00655520 { char p[0x14]; unsigned off; };
__forceinline HN7_00655520* next7_00655520(HN7_00655520* n, HT7_00655520* h)
{
    HN7_00655520* nx = n->next;
    if (nx) return nx;
    unsigned bk = n->key % h->v.size();
    unsigned sz = h->v.size();
    HN7_00655520* r = 0;
    while (!r && ++bk < sz) r = h->v[bk];
    return r;
}
#pragma code_seg(".text$00655520")
void __stdcall F7_00655520(A7_00655520* a)
{
    unsigned aoff = a->off;
    K7_00655520 k;
    k.c = 0;
    k.a = 0x7ab50e44;
    k.b = 0x1abe787d;
    {
        unsigned off = g7_b46834_00655520 = aoff;
        It7_00655520 it;
        g7_b46840_00655520.begin(&it);
        {
            HN7_00655520* n = it.cur;
            if (n)
            {
                HT7_00655520* ht = it.ht;
                Tex7_00655520** pv;
                do
                {
                    pv = &n->val;
                    if (*pv)
                    {
                        (*pv)->Release();
                        *pv = 0;
                    }
                    k.c = n->key + off;
                    g7_b4682c_00655520->s6(&k, pv);
                    n = next7_00655520(n, ht);
                }
                while (n);
            }
        }
    }
}
#pragma code_seg()




