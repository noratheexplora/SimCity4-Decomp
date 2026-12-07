#include <vector>
#include <string>
#include "cRZString.h"
extern std::vector<unsigned long> g_args_00598320_00598320;
float __cdecl G144_f_00598320_00598320(cRZString *a);
void __cdecl G144_p_00598320_00598320(std::vector<unsigned long> *t, std::vector<cRZString> *a, unsigned n);
bool __cdecl G144_q_00598320_00598320(std::vector<unsigned long> *t, std::vector<cRZString> *a, const char *s, unsigned n);
struct O144_00598320 { char p0[0xf0]; unsigned f0; char p1[0x22c-0xf4]; float f[5]; };
#pragma code_seg(".text$00598320")
void __stdcall G144_00598320_00598320(std::vector<cRZString> *a, O144_00598320 *b)
{
    b->f0 |= 0x400;
    G144_p_00598320_00598320(&g_args_00598320_00598320, a, 2);
    b->f[0] = G144_f_00598320_00598320(&(*a)[g_args_00598320_00598320[0]]);
    b->f[1] = G144_f_00598320_00598320(&(*a)[g_args_00598320_00598320[1]]);
    if (G144_q_00598320_00598320(&g_args_00598320_00598320, a, "scout", 1))
        b->f[2] = G144_f_00598320_00598320(&(*a)[g_args_00598320_00598320[0]]);
    if (G144_q_00598320_00598320(&g_args_00598320_00598320, a, "vertical", 1))
        b->f[3] = G144_f_00598320_00598320(&(*a)[g_args_00598320_00598320[0]]);
    if (G144_q_00598320_00598320(&g_args_00598320_00598320, a, "killHeight", 1))
        b->f[4] = G144_f_00598320_00598320(&(*a)[g_args_00598320_00598320[0]]);
}
#pragma code_seg()
// submitted: draft1-a; model claude-opus-5-5
