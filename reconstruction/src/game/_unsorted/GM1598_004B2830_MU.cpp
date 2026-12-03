//@@block 004B2830
#include <hash_map>
#define V4_004B2830(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
struct V_004B2830 { V4_004B2830(a) V4_004B2830(b) V4_004B2830(c) V4_004B2830(d) V4_004B2830(e) V4_004B2830(f) V4_004B2830(g) V4_004B2830(h) virtual void x0(); virtual void x1(); virtual void x2(); virtual void s35(); };
extern V_004B2830 *DAT_00b43cec_004B2830;
struct M { char pad[0x28]; std::hash_map<unsigned long, int> m; void Fn_004B2640_004B2830(unsigned, int *); void F(); };
#pragma code_seg(".text$004B2830")
void M::F()
{
    DAT_00b43cec_004B2830->s35();
    typedef std::hash_map<unsigned long, int>::iterator It;
    It it; for (it = m.begin(); it != m.end(); ++it)
        Fn_004B2640_004B2830((*it).first, &(*it).second);
}
#pragma code_seg()

