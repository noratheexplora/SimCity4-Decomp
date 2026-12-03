//@@block 0065CF20
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4UndergroundConnectionOccupant_00aaa7c0_VT_0065CF20_0065CF20 {        // vtable 00aaa7c0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_0065CF20_0065CF20(int, int);   // +0x0
    virtual int slot1_0065CF20_0065CF20();   // +0x4
    virtual int slot2_0065CF20_0065CF20();   // +0x8
    virtual int HasProperty_0065CF20_0065CF20(int);   // +0xc
    virtual int GetPropertyList_0065CF20_0065CF20(int);   // +0x10
    virtual int GetProperty_0065CF20_0065CF20(int, int, int);   // +0x14
    virtual int GetProperty_6_0065CF20_0065CF20(int, int, int);   // +0x18
    virtual int GetProperty_7_0065CF20_0065CF20(int, int);   // +0x1c
    virtual int GetProperty_8_0065CF20_0065CF20(int, int);   // +0x20
    virtual int GetProperty_9_0065CF20_0065CF20(int);   // +0x24
    virtual int AddProperty_0065CF20_0065CF20(int, int, int, int);   // +0x28
    virtual int AddProperty_11_0065CF20_0065CF20(int, int, int);   // +0x2c
    virtual int AddProperty_12_0065CF20_0065CF20(int, int, int);   // +0x30
    virtual int AddProperty_13_0065CF20_0065CF20(int, int, int);   // +0x34
    virtual int AddProperty_14_0065CF20_0065CF20(int, int, int);   // +0x38
    virtual int AddProperty_15_0065CF20_0065CF20(int, int);   // +0x3c
    virtual int CopyAddProperty_0065CF20_0065CF20(int, int);   // +0x40
    virtual int RemoveProperty_0065CF20_0065CF20(int, int);   // +0x44
    virtual int RemoveAllProperties_0065CF20_0065CF20(int);   // +0x48
    virtual int EnumProperties_0065CF20_0065CF20(int, int, int);   // +0x4c
    virtual int EnumProperties_20_0065CF20_0065CF20(int, int);   // +0x50
    virtual int CompactProperties_0065CF20_0065CF20();   // +0x54
    virtual int slot22_0065CF20_0065CF20(int);   // +0x58
    virtual int slot23_0065CF20_0065CF20(int);   // +0x5c
    virtual int slot24_0065CF20_0065CF20(int);   // +0x60
};
struct cSC4UndergroundConnectionOccupant_00aaa824_VT_0065CF20_0065CF20 {        // vtable 00aaa824, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0065CF20_0065CF20(int, int);   // +0x0
    virtual int slot1_0065CF20_0065CF20();   // +0x4
    virtual int slot2_0065CF20_0065CF20();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int slot4_0065CF20_0065CF20(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
struct N_s0065CF20_0065CF20; struct T_s0065CF20_0065CF20 { int p; N_s0065CF20_0065CF20 **b; N_s0065CF20_0065CF20 **e; };
struct Ob_0065CF20_0065CF20 { void Fn_008090e0_0065CF20_0065CF20(); };
struct N_s0065CF20_0065CF20 { N_s0065CF20_0065CF20 *next; unsigned key; Ob_0065CF20_0065CF20 *val; };
struct It_s0065CF20_0065CF20 { N_s0065CF20_0065CF20 *cur; T_s0065CF20_0065CF20 *t; };
struct H_s0065CF20_0065CF20 { void Begin_004B0390_0065CF20_0065CF20(It_s0065CF20_0065CF20 *); };
struct K_0065CF20_0065CF20 { unsigned a, b, c; };
struct I6_0065CF20_0065CF20 { virtual void v0_0065CF20_0065CF20(); virtual void v1_0065CF20_0065CF20(); virtual void v2_0065CF20_0065CF20(); virtual void v3(); virtual void v4(); virtual void v5_0065CF20_0065CF20(); virtual void v6_0065CF20_0065CF20(K_0065CF20_0065CF20 *, Ob_0065CF20_0065CF20 **); };
struct A_s0065CF20_0065CF20 { char pad[0x14]; int off; };
extern H_s0065CF20_0065CF20 DAT_00b45278_0065CF20_0065CF20;
extern int DAT_00b0b374_0065CF20_0065CF20;
extern I6_0065CF20_0065CF20 *DAT_00b45258_0065CF20_0065CF20;
#define ADV(n, key) { N_s0065CF20_0065CF20 *nx = (n)->next; if (nx) (n) = nx; else { unsigned i = (key) % (unsigned)(t->e - t->b); unsigned cnt = t->e - t->b; (n) = 0; do { i++; if (i >= cnt) break; (n) = t->b[i]; } while (!(n)); } }
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Tex7_0065CF20_0065CF20 { void Release(); };
struct HN7_0065CF20_0065CF20 { HN7_0065CF20_0065CF20* next; unsigned key; Tex7_0065CF20_0065CF20* val; };
struct HT7_0065CF20_0065CF20;
struct It7_0065CF20_0065CF20 { HN7_0065CF20_0065CF20* cur; HT7_0065CF20_0065CF20* ht; };
struct BV7_0065CF20_0065CF20 { HN7_0065CF20_0065CF20** b; HN7_0065CF20_0065CF20** e; unsigned size() const { return e - b; } HN7_0065CF20_0065CF20* operator[](unsigned i) const { return b[i]; } };
struct HT7_0065CF20_0065CF20 { int h; BV7_0065CF20_0065CF20 v; void begin(It7_0065CF20_0065CF20* out); };
struct K7_0065CF20_0065CF20 { unsigned a, b, c; };
struct DB7_0065CF20_0065CF20 { V4 V1 V1 virtual void s6(K7_0065CF20_0065CF20*, Tex7_0065CF20_0065CF20**); };
extern unsigned g7_b0b374_0065CF20_0065CF20;
extern HT7_0065CF20_0065CF20 g7_b45278_0065CF20_0065CF20;
extern DB7_0065CF20_0065CF20* g7_b45258_0065CF20_0065CF20;
struct A7_0065CF20_0065CF20 { char p[0x14]; unsigned off; };
__forceinline HN7_0065CF20_0065CF20* next7_0065CF20_0065CF20(HN7_0065CF20_0065CF20* n, HT7_0065CF20_0065CF20* h)
{
    HN7_0065CF20_0065CF20* nx = n->next;
    if (nx) return nx;
    unsigned bk = n->key % h->v.size();
    unsigned sz = h->v.size();
    HN7_0065CF20_0065CF20* r = 0;
    while (!r && ++bk < sz) r = h->v[bk];
    return r;
}
#pragma code_seg(".text$0065CF20")
void __stdcall F7_0065CF20_0065CF20(A7_0065CF20_0065CF20* a)
{
    unsigned aoff = a->off;
    K7_0065CF20_0065CF20 k;
    k.c = 0;
    k.a = 0x7ab50e44;
    k.b = 0x1abe787d;
    {
        unsigned off = g7_b0b374_0065CF20_0065CF20 = aoff;
        It7_0065CF20_0065CF20 it;
        g7_b45278_0065CF20_0065CF20.begin(&it);
        {
            HN7_0065CF20_0065CF20* n = it.cur;
            if (n)
            {
                HT7_0065CF20_0065CF20* ht = it.ht;
                Tex7_0065CF20_0065CF20** pv;
                do
                {
                    pv = &n->val;
                    if (*pv)
                    {
                        (*pv)->Release();
                        *pv = 0;
                    }
                    k.c = n->key + off;
                    g7_b45258_0065CF20_0065CF20->s6(&k, pv);
                    n = next7_0065CF20_0065CF20(n, ht);
                }
                while (n);
            }
        }
    }
}
#pragma code_seg()





