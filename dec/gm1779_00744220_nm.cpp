// NM 00744220: 16-bit bitfield b2 (or byte + dead lea) fixed; remains: cl hoists fld h above the branch (orig fadd [h] / fld h per branch) and h store scheduled earlier; ~7 non-reloc sbs lines
//@@block 00744220
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct D4Rng { double Uniform(double lo, double hi); double Gauss(double m, double s); };
extern D4Rng g_rng4;
extern float g_lo4;
extern float g_hi4;
extern unsigned g_max4;
struct D4Edge { int a, b; int c[5]; };
struct D4Vec { D4Edge* b; D4Edge* e; D4Edge* cap; };
struct D4Node { float h; char p4[0x22 - 4]; unsigned short f0 : 2, b2 : 1, f3 : 13; };
struct D4Obj {
    V16 V16 V16 V1 V1 virtual void SetH(int id, float h);
    char p4[0x6c - 4]; D4Node* nodes; char p70[0x7c - 0x70]; float f7c;
    void Build(D4Vec* v);
};
#pragma code_seg(".text$00744220")
void D4Obj::Build(D4Vec* v)
{
    float h = (float)(g_rng4.Uniform(g_lo4, g_hi4) + f7c);
    unsigned n = v->e - v->b;
    if (n > g_max4)
    {
        n = g_max4;
    }
    for (int i = 0; i < (int)n; i++)
    {
        D4Edge* e = &v->b[i];
        nodes[e->a].b2 = 1;
        nodes[e->b].b2 = 1;
        double r = g_rng4.Gauss(0.0, 2.0);
        float hh;
        if (nodes[e->b].h > h)
        {
            hh = (float)(r + h);
            SetH(e->b, hh);
        }
        else
        {
            hh = (float)(h - r);
            SetH(e->b, hh);
        }
        int* p = e->c;
        for (int j = 0; j < 5; j++)
        {
            float a_4 = (float)(g_rng4.Uniform(-8.0, 8.0) + hh);
            SetH(*p, a_4);
            p++;
        }
    }
}
#pragma code_seg()
