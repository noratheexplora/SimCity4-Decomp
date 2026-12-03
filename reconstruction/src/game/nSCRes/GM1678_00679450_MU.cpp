//@@block 00679450
#include <string.h>
#pragma intrinsic(strlen)
void *G232_Alloc_0090CF54_00679450(unsigned n);
void G232_Free_0090CF63_00679450(void *p);
struct G232E_00679450_00679450 {
    char pad[0x10];
    int x;
    virtual void v0_00679450(); virtual void v1_00679450(); virtual void v2_00679450(); virtual void v3(); virtual void v4(); virtual void v5_00679450(); virtual void v6_00679450(); virtual void v7_00679450();
    virtual void v8_00679450(); virtual void v9_00679450(); virtual void v10_00679450(); virtual void v11_00679450(); virtual void v12_00679450(); virtual void v13_00679450(); virtual void v14_00679450(); virtual void v15_00679450();
    virtual void v16_00679450(); virtual void v17_00679450(); virtual void v18_00679450(); virtual void v19_00679450(); virtual void v20_00679450(); virtual void v21_00679450(); virtual void v22_00679450(); virtual void v23_00679450();
    virtual void v24_00679450(); virtual void v25_00679450(); virtual void v26_00679450(); virtual void v27_00679450();
    virtual void Op(int a);
};
struct G232S_00679450_00679450 {
    char *b, *e, *cap;
    int Range_00407FA0(const char *first, const char *last, const char **tag);
};
struct G232V_00679450_00679450 { G232E_00679450_00679450 *s, *f, *c; };
extern char DAT_00a80810_g232_00679450[];
struct G232O_00679450_00679450 {
    void *vt; G232S_00679450_00679450 str; int z;
};
void G232L_0067B3B0_00679450(G232V_00679450_00679450 *v, G232O_00679450_00679450 *o);
struct G232B_00679450_00679450 { void Fix_00679120(G232V_00679450_00679450 *v); };
struct G232_00679450_00679450 {
    char pad[0x98];
    void Parse(const char *s);
};
inline void G232_Destroy_00679450_00679450(G232E_00679450_00679450 *p, G232E_00679450_00679450 *e) { for (; p != e; p = (G232E_00679450_00679450 *)((char *)p + 0x14)) p->Op(0); }
#pragma code_seg(".text$00679450")
void G232_00679450_00679450::Parse(const char *s)
{
    G232V_00679450_00679450 v;
    G232O_00679450_00679450 o;
    v.s = 0;
    v.f = 0;
    v.c = 0;
    o.str.b = 0;
    o.str.e = 0;
    o.str.cap = 0;
    o.str.Range_00407FA0(s, s + strlen(s), &s);
    o.vt = DAT_00a80810_g232_00679450;
    o.z = 0;
    G232L_0067B3B0_00679450(&v, &o);
    o.vt = DAT_00a80810_g232_00679450;
    if (o.str.b)
    {
        G232_Free_0090CF63_00679450(o.str.b);
    }
    if (v.s != v.f)
    {
        ((G232B_00679450_00679450 *)((char *)this - 0x98))->Fix_00679120(&v);
    }
    G232_Destroy_00679450_00679450(v.s, v.f);
    if (v.s)
    {
        G232_Free_0090CF63_00679450(v.s);
    }
}
#pragma code_seg()

