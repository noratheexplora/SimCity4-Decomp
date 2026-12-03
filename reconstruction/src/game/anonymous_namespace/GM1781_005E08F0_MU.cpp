//@@block 005E08F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_005E08F0 { T v; W_prmw_005E08F0() {} W_prmw_005E08F0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005E08F0 &operator=(T x) { v = x; return *this; } };
struct TB981e_005E08F0;
struct Ent981e_005E08F0 { union { unsigned key; TB981e_005E08F0 *tb; }; int cnt; W_prmw_005E08F0<int> def; };
struct HN981e_005E08F0 { HN981e_005E08F0 *next; unsigned key; int cnt; int def; };
struct Res981e_005E08F0 { HN981e_005E08F0 *node; void *ht; bool ok; };
struct HT981e_005E08F0 {
    int hf; HN981e_005E08F0 **bb, **be, **bc; unsigned num;
    void resize(unsigned n);
    Res981e_005E08F0 insert_unique_noresize(const Ent981e_005E08F0 &e);
};
extern HT981e_005E08F0 DAT_00b23060_005E08F0;
struct TB981e_005E08F0 { int p0; int frames; void Release(); };
struct TKey981e_005E08F0 { int t, g, i; };
struct Fac981e_005E08F0 { V4 V1 V1 virtual void Find(TKey981e_005E08F0 *k, TB981e_005E08F0 **out); };
struct Fw981e_005E08F0 { V4 V1 virtual char GetSysServ(unsigned a, unsigned b, void *out); };
Fw981e_005E08F0 *RZGetFramework981e_005E08F0();
struct SSP981e_005E08F0 {
    Fac981e_005E08F0 *p;
    SSP981e_005E08F0() { p = 0; Fw981e_005E08F0 *fw = RZGetFramework981e_005E08F0(); if (fw) fw->GetSysServ(0x1ac0e11a, 0xfac0e219, &p); }
    ~SSP981e_005E08F0(); };
#pragma code_seg(".text$005E08F0")
int GetFrameCountInLotBaseTexture981e_005E08F0(unsigned id)
{
    Ent981e_005E08F0 e;
    e.def = 1;
    e.key = id;
    e.cnt = 0;
    DAT_00b23060_005E08F0.resize(DAT_00b23060_005E08F0.num + 1);
    Res981e_005E08F0 r = DAT_00b23060_005E08F0.insert_unique_noresize(e);
    if (r.ok) {
        SSP981e_005E08F0 fac;
        TKey981e_005E08F0 k1;
        k1.t = 0x7ab50e44;
        k1.g = 0x986135e;
        k1.i = id + 4;
        fac.p->Find(&k1, &e.tb);
        if (!e.tb) {
            TKey981e_005E08F0 k2;
            k2.t = 0x7ab50e44;
            k2.g = 0x986135e;
            k2.i = id;
            fac.p->Find(&k2, &e.tb);
        }
        int n;
        if (e.tb) {
            n = e.tb->frames;
            e.tb->Release();
        } else
            n = e.def;
        r.node->cnt = n;
        return n;
    }
    return r.node->cnt;
}
#pragma code_seg()


