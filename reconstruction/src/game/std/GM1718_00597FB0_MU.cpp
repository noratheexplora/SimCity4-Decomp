#include <vector>
#include <string.h>
#pragma intrinsic(memcmp)
struct A9Str_00597FB0 { char* b; char* e; char* c; };
struct A9Pad_00597FB0 { int x; };
struct A9Sub_00597FB0 : A9Pad_00597FB0, A9Str_00597FB0 { };
struct A9Arg_00597FB0 { int d[5]; };
typedef std::vector<A9Arg_00597FB0> A9Vec_00597FB0;
struct A9Eff_00597FB0 {
    char p0[0xdc]; A9Sub_00597FB0 sub; char pec[0xf8 - 0xec]; unsigned flags;
    char pfc[0x1c5 - 0xfc]; char b1c5; char p1c6[0x288 - 0x1c6]; float f288, f28c, f290;
};
extern const char A9_s_a80bf0_00597FB0[];
extern const char* A9_tbl_b0a450_00597FB0[];
extern std::vector<unsigned long> A9_g_b22d2c_00597FB0;
extern char A9_ti_b024f4_00597FB0[];
void __cdecl A9_PErr_00597FB0(void* obj, const char* msg);
__declspec(noreturn) void __stdcall A9_Throw_00597FB0(void* obj, void* ti);
char __cdecl A9_ParseEnum_00597FB0(A9Arg_00597FB0* a, const char** tbl, int f);
bool __cdecl A9_FindSwitch_00597FB0(std::vector<unsigned long>* out, A9Vec_00597FB0* args, const char* name, int n);
float __cdecl A9_ParseFloat_00597FB0(A9Arg_00597FB0* a);
__forceinline bool A9_eq_00597FB0(const A9Str_00597FB0* s, const char* lit, unsigned n)
{
    unsigned len = s->e - s->b;
    return len == n && memcmp(s->b, lit, n) == 0;
}
#pragma code_seg(".text$00597FB0")
void __stdcall A9_CollisionParse_00597FB0(A9Vec_00597FB0* args, A9Eff_00597FB0* e)
{
    if (A9_eq_00597FB0((&e->sub), A9_s_a80bf0_00597FB0, 0))
    {
        char err[0x1c];
        A9_PErr_00597FB0(err, "Not in particles block");
        A9_Throw_00597FB0(err, A9_ti_b024f4_00597FB0);
    }
    if (args->size() <= 1)
    {
        char err[0x1c];
        A9_PErr_00597FB0(err, "Not enough arguments");
        A9_Throw_00597FB0(err, A9_ti_b024f4_00597FB0);
    }
    e->b1c5 = A9_ParseEnum_00597FB0(&(*args)[1], A9_tbl_b0a450_00597FB0, 0);
    if (A9_FindSwitch_00597FB0(&A9_g_b22d2c_00597FB0, args, "damp", 1))
    {
        e->f288 = A9_ParseFloat_00597FB0(&(*args)[A9_g_b22d2c_00597FB0[0]]);
    }
    if (!A9_FindSwitch_00597FB0(&A9_g_b22d2c_00597FB0, args, "bank", 2))
    {
        if (A9_FindSwitch_00597FB0(&A9_g_b22d2c_00597FB0, args, "windBank", 2) == 0)
        {
            return;
        }
        e->flags |= 0x80;
    }
    e->f28c = A9_ParseFloat_00597FB0(&(*args)[A9_g_b22d2c_00597FB0[0]]);
    e->f290 = A9_ParseFloat_00597FB0(&(*args)[A9_g_b22d2c_00597FB0[1]]);
}
#pragma code_seg()
