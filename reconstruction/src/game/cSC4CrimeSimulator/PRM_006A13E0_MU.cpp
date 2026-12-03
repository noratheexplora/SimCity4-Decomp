template <class T> struct W_prmw_006A13E0 { T v; W_prmw_006A13E0() {} W_prmw_006A13E0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006A13E0 &operator=(T x) { v = x; return *this; } };
struct O6A_006A13E0 { W_prmw_006A13E0<int> a; void* vt; void* p; };
extern char g_fl6A_006A13E0;
extern O6A_006A13E0** g_b6A_006A13E0;
extern O6A_006A13E0** g_e6A_006A13E0;
extern char D6A_006A13E0[];
void f90cf63_6A_006A13E0(void*);
void f5e5620_6A_006A13E0(void*);
#pragma code_seg(".text$006A13E0")
bool F6A13E0_006A13E0()
{
    if (g_fl6A_006A13E0)
    {
        {
            unsigned i = 0;
            g_fl6A_006A13E0 = 0;
            for (; i < (unsigned)(g_e6A_006A13E0 - g_b6A_006A13E0); ++i)
            {
                O6A_006A13E0* o = g_b6A_006A13E0[i];
                if (o)
                {
                    void* *ps_vt = &o->vt;
                    *ps_vt = D6A_006A13E0;
                    if (o->p)
                    {
                        f90cf63_6A_006A13E0(o->p);
                    }
                    f5e5620_6A_006A13E0(o);
                }
            }
        }
        g_e6A_006A13E0 = g_b6A_006A13E0;
    }
    return true;
}
#pragma code_seg()
