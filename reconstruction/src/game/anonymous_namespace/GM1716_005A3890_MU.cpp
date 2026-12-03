#include <vector>
#pragma intrinsic(memcmp)
extern "C" int memcmp(const void*,const void*,unsigned);
struct Arg_005A3890_005A3890 { int d[5]; };
typedef std::vector<Arg_005A3890_005A3890> Args_005A3890_005A3890;
struct PErr_005A3890_005A3890 { char s[0x1c]; };
extern std::vector<unsigned long> g_idx_7CD0_00597CD0_005A3890;
extern char DAT_00a80bf0_005A3890[];
extern char DAT_00a9febc_005A3890[];
extern char DAT_00b024f4_005A3890[];
extern "C" void FUN_0067a250_005A3890(PErr_005A3890_005A3890*, const char*, ...);
extern "C" __declspec(noreturn) void __stdcall FUN_009ef84f_005A3890(void*, void*);
bool __cdecl G_67a660_005A3890(std::vector<unsigned long> *, Args_005A3890_005A3890 *, int);
struct Parser_005A3890_005A3890 { char p[0x430]; void C(Args_005A3890_005A3890*, int, int, int); };
#pragma code_seg(".text$005A3890")
void __stdcall F_005A3890_005A3890(Args_005A3890_005A3890 *a, Parser_005A3890_005A3890 *ps)
{
    PErr_005A3890_005A3890 err;
    int *s = ((char*)ps + 0x430) ? (int*)((char*)ps + 0x434) : 0;
    char *sb = (char*)s[0];
    if ((unsigned)(s[1] - s[0]) == 0 && memcmp(sb, DAT_00a80bf0_005A3890, s[1] - s[0]) == 0)
    {
        FUN_0067a250_005A3890(&err, DAT_00a9febc_005A3890);
        FUN_009ef84f_005A3890(&err, DAT_00b024f4_005A3890);
    }
    G_67a660_005A3890(&g_idx_7CD0_00597CD0_005A3890, a, 1);
    ps->C(a, (*a)[g_idx_7CD0_00597CD0_005A3890[0]].d[1], 6, 0);
}
#pragma code_seg()
