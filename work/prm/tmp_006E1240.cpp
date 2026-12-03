struct O { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual int Cnt(void* a); };
struct K { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void* Get(); };
struct Nd { Nd* next; Nd* prev; K* k; };
void __cdecl FUN_005fd480(void* o, unsigned id, unsigned* out);
void __cdecl FUN_005fe3c0(void* o, unsigned id, int v);
inline int Rnd(float f) { f += 12582912.0f; return *(int*)&f - 0x4b400000; }
struct P : O { char pad[0xd4 - 4]; Nd* m_d4; int m_d8; int m_dc; int m_e0; void FUN_006e06e0(float* out, void* o); void F(); };
#pragma code_seg(".text$006E1240")
void P::F()
{
    Nd* h = m_d4;
    m_d8 = 0;
    m_dc = 0;
    for (Nd* n = h->next; n != h; n = n->next)
    {
        K* c_1 = n->k;
        m_d8 += Cnt(c_1);
    }
    int total = m_d8;
    float sc = 0.0f;
    if (total > 0)
    {
        if (m_e0 <= total)
        {
            sc = (float)m_e0 / (float)total;
        }
        else
        {
            sc = 1.0f;
        }
    }
    Nd* hh = m_d4;
    for (Nd* n = hh->next; n != hh; n = n->next)
    {
        void* o = n->k->Get();
        unsigned c = 0;
        FUN_005fd480(o, 0x48d71ee0, &c);
        float f2;
        FUN_006e06e0(&f2, o);
        int b = Rnd((float)(unsigned)(Rnd((float)c * f2)) * sc);
        FUN_005fe3c0(o, 0x48d71ee1, b);
        m_dc += b;
    }
}
#pragma code_seg()
