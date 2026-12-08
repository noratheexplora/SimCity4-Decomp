// flags: eh
#include <string.h>
#pragma intrinsic(memcmp)
struct G179_Sx_00497360 { char *b; char *e; };
struct G179_Rs_00497360 : G179_Sx_00497360 { virtual void v0(); };
struct G179_Nd_00497360 { G179_Nd_00497360 *next; G179_Nd_00497360 *prev; G179_Rs_00497360 val; };
struct G179_Fn_00497360 {
    static bool Eq(const G179_Sx_00497360* x, const G179_Sx_00497360* y) { return (x->e - x->b) == (y->e - y->b) && memcmp(x->b, y->b, x->e - x->b) == 0; }
    static void Find(G179_Nd_00497360** out, G179_Nd_00497360* first, G179_Nd_00497360* last, const G179_Rs_00497360* v);
};
#pragma code_seg(".text$00497360")
void G179_Fn_00497360::Find(G179_Nd_00497360** out, G179_Nd_00497360* first, G179_Nd_00497360* last, const G179_Rs_00497360* v)
{
    while (first != last) { const G179_Rs_00497360* p = &first->val; if (Eq(p, v)) break; first = first->next; } *out = first;
}
#pragma code_seg()
