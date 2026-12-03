//@@block 004BC440
#include <string>
#include <vector>
void __cdecl FUN_005e5620(void *p);
struct gm1254_B4BC { char pad[0x50]; ~gm1254_B4BC(); };
struct gm1254_Str4BC { virtual void i0(); std::string s; ~gm1254_Str4BC() {} };
struct gm1254_M4BC { void *p50; void *p54; ~gm1254_M4BC() { FUN_005e5620(p50); p50 = 0; FUN_005e5620(p54); p54 = 0; } };
struct gm1254_D4BC : gm1254_B4BC {
    gm1254_M4BC m50;
    char pad58[0x10];
    std::vector<char> v68;
    gm1254_Str4BC s74;
    ~gm1254_D4BC();
};
#pragma code_seg(".text$004BC440")
gm1254_D4BC::~gm1254_D4BC()
{
}
#pragma code_seg()
