#include <string>
#include <vector>
#include <algorithm>
#include <ctype.h>
void __cdecl G1778_Exc_0067A250_0059FF40(void *ex, const char *msg);
extern "C" __declspec(noreturn) void __stdcall G1778_Throw_009EF84F_0059FF40(void *ex, void *ti);
extern char DAT_00b024f4_0059FF40[];
struct __declspec(novtable) G1778I_0059FF40_0059FF40 { virtual void q(); };
struct G1778Arg_0059FF40_0059FF40 : G1778I_0059FF40_0059FF40, std::string { int rc; };
unsigned __cdecl FUN_0067bc70_0059FF40(const G1778Arg_0059FF40_0059FF40 *a);
struct G1778Tab_0059FF40_0059FF40 { unsigned &FUN_0059f980(const std::string &k); };
struct G1778Obj_0059FF40_0059FF40 { char pad[0xc4]; G1778Tab_0059FF40_0059FF40 tab; };
#pragma code_seg(".text$0059FF40")
void __stdcall F0059FF40_0059FF40(std::vector<G1778Arg_0059FF40_0059FF40> *args, G1778Obj_0059FF40_0059FF40 *o)
{
    if (args->size() != 3) {
        char ex[28];
        G1778_Exc_0067A250_0059FF40(ex, "Wrong number of arguments");
        G1778_Throw_009EF84F_0059FF40(ex, DAT_00b024f4_0059FF40);
    }
    std::string s((*args)[1]);
    char *e = s.end();
    for (char *p = s.begin(); p != e; ++p)
        *p = (char)tolower(*p);
    o->tab.FUN_0059f980(s) = FUN_0067bc70_0059FF40(&(*args)[2]);
}
#pragma code_seg()
