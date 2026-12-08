struct E8115A0 { int a, b, c, d, e; E8115A0() { a = 0; b = 0; c = 0; d = 0; e = 0; } };
void *__cdecl A8115A0(unsigned);
inline void *operator new(unsigned, void *p) { return p; }
struct S8115A0 { char pad[0x1d]; E8115A0 e; E8115A0 *F(); };
#pragma code_seg(".text$008115A0")
E8115A0 *S8115A0::F()
{
    E8115A0 *p;
    E8115A0 c_327;
    void * c_22 = A8115A0(0x14);
    void *c_248;
    E8115A0 c_119;
    {
        if (0 != p)
        {
            {
                {
                    c_327 = e;
                    c_119 = c_327;
                }
                c_248 = p;
                void * c_414 = p;
                *p = c_119;
            }
            return p;
        }
        else
        {
            return p;
        }
        if (c_22)
        {
            p = new (c_22) E8115A0;
        }
        else
        {
            p = 0;
        }
    }
}
#pragma code_seg()
