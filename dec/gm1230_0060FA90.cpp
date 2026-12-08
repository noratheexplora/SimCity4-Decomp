//@@block 0060FA90
#include <vector>
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
void* __cdecl Alloc6(unsigned n);
struct VB6 {
    unsigned* p0; unsigned o0; unsigned* p1; unsigned o1; unsigned* eos;
    __forceinline VB6() : p0(0), o0(0), p1(0), o1(0), eos(0) {}
    void assign(unsigned n, bool x);
};
struct Str6 {
    struct AP { char* d; __forceinline AP(char* x) : d(x) {} };
    struct SB { char* b; char* e; AP c; __forceinline SB() : b(0), e(0), c(0) { char* p = (char*)Alloc6(8); b = p; e = p; c.d = p + 8; *p = 0; } };
    void* vt; SB s; int z;
    __forceinline Str6() { vt = (void*)0xa80810; z = 0; }
};
struct C6 {
    virtual void v0();
    int f4, f8, fc, f10;
    Str6 s;
    int f28; char f2c[4]; unsigned char f30; char p31[3];
    std::vector<bool> v34;
    std::vector<bool> v48;
    int f5c; float f60; unsigned char f64, f65; char p66[2]; int f68;
    C6();
};
#pragma code_seg(".text$0060FA90")
C6::C6() : f4(0), f8(0), fc(0), f10(0), f28(0), f30(4), f5c(0), f60(64.0f), f64(0xf), f65(0), f68(0)
{
    v34.assign(16, false);
    v48.assign(4, false);
    char* f = f2c;
    char* l = f2c + 4;
    if (f != l) memset(f, 0xf, l - f);
}
#pragma code_seg()










