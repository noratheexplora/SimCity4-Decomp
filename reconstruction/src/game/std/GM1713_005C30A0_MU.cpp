#include <string>
#include <vector>
extern "C" __declspec(dllimport) unsigned long __stdcall GetEnvironmentVariableA_005C30A0(const char *, char *, unsigned long);
#pragma code_seg(".text$005C30A0")
int __stdcall G1713_F005C30A0_005C30A0(const char *name, std::vector<std::string> *v)
{
    char buf[256];
    buf[0] = 0;
    GetEnvironmentVariableA_005C30A0(name, buf, 200);
    if (buf[0]) {
        std::string s(buf);
        v->push_back(s);
    }
    return 1;
}
#pragma code_seg()
