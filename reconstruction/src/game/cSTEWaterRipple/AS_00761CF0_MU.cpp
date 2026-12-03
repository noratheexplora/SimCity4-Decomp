//@@block 00761CF0
template <class T> struct W_prmw_00761CF0 { T v; W_prmw_00761CF0() {} W_prmw_00761CF0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00761CF0 &operator=(T x) { v = x; return *this; } };
struct LR1C_00761CF0 { void clear(); };
struct Rip1C_00761CF0 { char p[0xc]; LR1C_00761CF0 lst; char p2[0x2b]; };
extern unsigned char* g_b4d584_00761CF0;
extern unsigned char* g_b4d578_00761CF0;
extern float* g_b4d560_00761CF0;
extern float* g_b4d590_00761CF0;
extern float g_b0d7d8_00761CF0;
extern unsigned g_b0d7c4_00761CF0;
Rip1C_00761CF0* __cdecl F761630_00761CF0(Rip1C_00761CF0*, Rip1C_00761CF0*, Rip1C_00761CF0*, char*, int);
void __cdecl F761710_00761CF0(Rip1C_00761CF0*, Rip1C_00761CF0*, char*);
struct cSTEWaterRipple_00761CF0 {
    char p0[0x34]; Rip1C_00761CF0* m34; Rip1C_00761CF0* m38; char p3c[4]; W_prmw_00761CF0<int> m40; char p44[0x13]; unsigned unsigned char m57;
    char p58[0x17]; unsigned char m6f; char p70[8]; W_prmw_00761CF0<bool> m78; char p79[7];
    unsigned char m80, m81, m82, m83; float m84; int m88;
    bool DetectShores_00761CF0(); void CreateRipplesForShore_00761CF0(Rip1C_00761CF0*); void ComputeBoundRects_00761CF0(); void CreateRipples();
};
#pragma code_seg(".text$00761CF0")
void cSTEWaterRipple_00761CF0::CreateRipples()
{
    Rip1C_00761CF0 *c_118;
    unsigned char *c_31;
    Rip1C_00761CF0 *e;
    if (0 != m78)
    {
        char tag;
        m78 = 0;
        {
            Rip1C_00761CF0* c_2 = *(Rip1C_00761CF0* volatile*)&m38;
            {
                char* a_17 = &tag;
                Rip1C_00761CF0* c_189 = m34;
                e = F761630_00761CF0(c_2, c_2, c_189, (&tag), 0);
                c_118 = m38;
                F761710_00761CF0(e, c_118, a_17);
                Rip1C_00761CF0* c_92 = c_118;
                Rip1C_00761CF0* c_291 = m38;
                m38 = e;
            }
        }
        DetectShores_00761CF0();
    }
    m80 = (unsigned char)(int)(g_b4d584_00761CF0[m40] * 0.1f);
    {
        c_31 = g_b4d578_00761CF0;
        m81 = (unsigned char)(int)(c_31[m40] * 0.1f);
    }
    m82 = (unsigned char)(int)(g_b4d584_00761CF0[m40] * g_b0d7d8_00761CF0 / (float)g_b0d7c4_00761CF0);
    if (0 >= m82)
    {
        m82 = 1;
    }
    m83 = (unsigned char)(int)(g_b4d578_00761CF0[m40] * g_b0d7d8_00761CF0 / (float)g_b0d7c4_00761CF0);
    if (m83 <= 0)
    {
        m83 = 1;
    }
    m84 = g_b4d560_00761CF0[m40] * g_b4d590_00761CF0[m40];
    m88 = 0;
    unsigned char c_216 = m6f;
    unsigned char c_338 = m6f;
    unsigned char c_235 = c_338;
    m6f = g_b4d578_00761CF0[m40];
    unsigned char c_315 = m57;
    m57 = g_b4d584_00761CF0[m40];
    unsigned char c_30 = m57;
    Rip1C_00761CF0* c_78 = m38;
    Rip1C_00761CF0* end = c_78;
    for (Rip1C_00761CF0* p = m34; p != end; p++)
    {
        p->lst.clear();
        LR1C_00761CF0 c_245 = p->lst;
        CreateRipplesForShore_00761CF0(p);
    }
    ComputeBoundRects_00761CF0();
}
#pragma code_seg()
