template <class T> struct W_prmw_0082B780 { T v; W_prmw_0082B780() {} W_prmw_0082B780(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0082B780 &operator=(T x) { v = x; return *this; } };
struct G315_Sub_0082B780 { void *vt; };
extern unsigned char PTR_PTR_00ac1338[], PTR_FUN_00ac1550[], PTR_PTR_00ac14e8[], PTR_FUN_00ac1538[], PTR_FUN_00ac1510_0082B780[];
void __fastcall G315_SubCtor_90d957_0082B780(G315_Sub_0082B780 *s);
struct G315_O_0082B780 { void *vt0; G315_Sub_0082B780 sub; W_prmw_0082B780<unsigned> f8; void *fc; unsigned f10, f14, p18[4]; unsigned f28, p2c; unsigned f30, p34[3]; unsigned f40, p44; W_prmw_0082B780<unsigned char> f48; };
#pragma code_seg(".text$0082B780")
G315_O_0082B780 * __fastcall G315_Ctor_0082b780_0082B780(G315_O_0082B780 *o)
{
    void *c_149;
    G315_Sub_0082B780 *s;
    {
        void *c_61;
        void *c_16;
        {
            G315_Sub_0082B780 c_42;
            G315_Sub_0082B780 c_226;
            {
                void *c_173;
                {
                    c_42 = o->sub;
                    c_226 = o->sub;
                    s = &o->sub;
                    o->vt0 = PTR_PTR_00ac1338;
                    G315_SubCtor_90d957_0082B780(s);
                    void * *ps_fc = &o->fc;
                    *ps_fc = PTR_PTR_00ac14e8;
                    {
                        c_149 = o->vt0;
                        c_61 = c_149;
                        c_16 = c_61;
                    }
                    c_173 = o->vt0;
                    o->vt0 = PTR_FUN_00ac1550;
                    s->vt = PTR_FUN_00ac1538;
                }
            }
        }
    }
    void * c_174;
    void * c_210 = o->fc;
    c_174 = c_210;
    void * c_125 = c_174;
    void * c_162 = c_174;
    void * *ps_fc = &o->fc;
    *ps_fc = PTR_FUN_00ac1510_0082B780;
    o->f10 = 0;
    o->f14 = 0;
    o->f28 = 0;
    o->f48 = 0;
    o->f30 = 0;
    o->f40 = 1;
    G315_O_0082B780 * c_258 = o;
    {
        G315_O_0082B780 * c_236 = c_258;
        return c_236;
    }
}
#pragma code_seg()
