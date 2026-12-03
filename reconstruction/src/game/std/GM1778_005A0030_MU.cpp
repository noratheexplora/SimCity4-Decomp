#include <string>
#include <vector>
#include <algorithm>
#include <ctype.h>
void __cdecl G1778_Exc_0067A250_005A0030(void *ex, const char *msg);
extern "C" __declspec(noreturn) void __stdcall G1778_Throw_009EF84F_005A0030(void *ex, void *ti);
extern char DAT_00b024f4_005A0030[];
struct __declspec(novtable) G1778I_005A0030_005A0030 { virtual void q(); };
struct G1778Arg_005A0030_005A0030 : G1778I_005A0030_005A0030, std::string { int rc; };
unsigned __cdecl FUN_0067bc70_005A0030(const G1778Arg_005A0030_005A0030 *a);
struct G1778Tab_005A0030_005A0030 { unsigned &FUN_0059f980(const std::string &k); };
struct G1778Obj_005A0030_005A0030 { char pad[0xd0]; G1778Tab_005A0030_005A0030 tab; };
#pragma code_seg(".text$005A0030")
void __stdcall F005A0030_005A0030(std::vector<G1778Arg_005A0030_005A0030> *args, G1778Obj_005A0030_005A0030 *o)
{
    if (args->size() != 3) {
        char ex[28];
        G1778_Exc_0067A250_005A0030(ex, "Wrong number of arguments");
        G1778_Throw_009EF84F_005A0030(ex, DAT_00b024f4_005A0030);
    }
    std::string s((*args)[1]);
    char *e = s.end();
    for (char *p = s.begin(); p != e; ++p)
        *p = (char)tolower(*p);
    o->tab.FUN_0059f980(s) = FUN_0067bc70_005A0030(&(*args)[2]);
}
#pragma code_seg()
