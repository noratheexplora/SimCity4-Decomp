#include <string>
#include "cRZString.h"
struct F6Data_008196E0 { virtual void Destroy(int); unsigned rc; cRZString a; cRZString b; cRZString c; char pad[0x74 - 0x44]; int m74; };
struct F6Job_008196E0 { int x0; int m4; int x8; int xc; int status; F6Data_008196E0 *src; F6Data_008196E0 *dst; };
__forceinline void Cp6_008196E0(cRZString *d, const cRZString *s)
{
    const std::string *p = s ? static_cast<const std::string *>(s) : 0;
    d->std::string::operator=(*p);
}
inline void F6Rel_008196E0(F6Data_008196E0 *d)
{
    if (d) {
        if (d->rc > 1) --d->rc;
        else d->Destroy(1);
    }
}
struct F6Cli_008196E0 { char p0[0x10]; int m10; void Notify(unsigned, F6Cli_008196E0 *, int, F6Job_008196E0 *); bool DoJobCompletion(F6Job_008196E0 *j); };
#pragma code_seg(".text$008196E0")
bool F6Cli_008196E0::DoJobCompletion(F6Job_008196E0 *j)
{
    if (j->dst && j->src) {
        Cp6_008196E0(&j->dst->a, &j->src->a);
        Cp6_008196E0(&j->dst->b, &j->src->b);
        Cp6_008196E0(&j->dst->c, &j->src->c);
        j->dst->m74 = j->src->m74;
    }
    j->status = 100;
    if (m10 != 0) {
        Notify(0x789af322, this, j->m4 == 0, j);
    }
    F6Rel_008196E0(j->src);
    F6Rel_008196E0(j->dst);
    return true;
}
#pragma code_seg()
