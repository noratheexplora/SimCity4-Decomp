struct L { virtual void Run(int a); };
struct M { virtual void d0_005BE920(); virtual void A(); virtual void R_005BE920(); virtual void d3_005BE920(); virtual void d4_005BE920(); virtual void S1(int a); virtual void d6_005BE920(); virtual void d7_005BE920(); virtual void d8_005BE920(); virtual void d9_005BE920(); virtual void d10_005BE920(); virtual void S2(int a); virtual void d12_005BE920(); virtual void d13_005BE920(); virtual void d14_005BE920(); virtual void d15(); virtual void S3(int a); virtual void d17_005BE920(); virtual void d18_005BE920(); virtual void d19_005BE920(); virtual void d20_005BE920(); virtual void d21_005BE920(); virtual void d22_005BE920(); virtual void d23_005BE920(); virtual void d24_005BE920(); virtual void d25_005BE920(); virtual void d26_005BE920(); virtual void d27_005BE920(); virtual void d28_005BE920(); virtual void d29_005BE920(); virtual void d30_005BE920(); virtual void d31_005BE920(); virtual void d32_005BE920(); virtual void S4(void* a); };
struct R_005BE920 { virtual void d0_005BE920(); virtual void d1_005BE920(); virtual void d2_005BE920(); virtual void d3_005BE920(); virtual void Add(M* m, char z); };
struct Ent_005BE920 { char p[0x38]; L* l; char q[0x44 - 0x3c]; };
void* __cdecl FUN_009133da_005BE920(unsigned n);
struct Tag5BE_005BE920 {};
inline void *operator new(unsigned int n, Tag5BE_005BE920) { return FUN_009133da_005BE920(n); }
struct Msg5BE_005BE920 : M { char pad[0x2c - 4]; Msg5BE_005BE920(); };
struct Sub_005BE920 { void FUN_005908a0(void* a); };
extern R_005BE920* DAT_00b43ccc_005BE920;
struct O3_005BE920 { char p0[0x20]; int m20; char m24; char m25; char p2[0x114 - 0x26]; Ent_005BE920* b; Ent_005BE920* e; char p3[0x120 - 0x11c]; int m120; int m124; int m128; char p4[0x148 - 0x12c]; Sub_005BE920* m148; void F(int a); };
#pragma code_seg(".text$005BE920")
void O3_005BE920::F(int a)
{
    if (m148 != 0)
    {
        for (Ent_005BE920* i = b; i != e; i++)
            i->l->Run(a);
        if (a != 2 && m20 >= 0)
            m148->FUN_005908a0(this);
        if (m120 != 0)
        {
            R_005BE920 *r = DAT_00b43ccc_005BE920;
            if (r != 0)
            {
                Tag5BE_005BE920 t;
                M *m = new (t) Msg5BE_005BE920;
                if (m) m->A();
                m->S1(m120);
                m->S2(m124);
                m->S3(m128);
                m->S4(this);
                r->Add(m, 0);
                m->R_005BE920();
            }
        }
        m24 = 1;
        m25 = 0;
    }
}
#pragma code_seg()
