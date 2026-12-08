// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct OSV { unsigned long size, major, minor, build, platform; char csd[128]; };
struct CR { unsigned long a, b, c, d; };
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(OSV *v);
extern "C" int cpuid_ok_86f9b0(void);
extern "C" void cpuid_86f9e0(CR *r, unsigned long fn);
#pragma code_seg(".text$0086FA10")
extern "C" int FUN_0086fa10(void)
{
    CR r;
    OSV v;
    int res;
    int win95 = 0;
    v.size = sizeof(v);
    GetVersionExA(&v);
    res = 1;
    if (v.platform == 1 && v.minor == 0) win95 = 1;
    if (cpuid_ok_86f9b0()) {
        cpuid_86f9e0(&r, 0);
        if (r.a >= 1) {
            cpuid_86f9e0(&r, 1);
            if ((r.d & 0x2000000) && !win95) res = 3;
            cpuid_86f9e0(&r, 0x80000001);
            if (r.d & 0x80000000) res |= 4;
        }
    }
    return res;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0086FA10
