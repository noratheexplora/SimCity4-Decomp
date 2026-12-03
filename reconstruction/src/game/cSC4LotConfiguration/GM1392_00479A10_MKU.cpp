//@@block 00479A10
#include <string>
#include <vector>
typedef unsigned int uint;
#define FLD_00479A10(T,o) (*(T*)((char*)this+(o)))
void* __cdecl FUN_009eeb70_00479A10(void*, const void*, uint);
struct BIt_00479A10 { uint* p; uint off; BIt_00479A10() {} __forceinline BIt_00479A10(const BIt_00479A10& o) { p = o.p; off = o.off; } };
struct BV_00479A10 { BIt_00479A10 b; BIt_00479A10 e; uint* cap; BIt_00479A10 FUN_004780d0(BIt_00479A10 f, BIt_00479A10 l); void FUN_00478140(uint n, bool v); };
struct OV_00479A10 { char* b; char* e; char* c; char* FUN_004796f0(char* f, char* l); };
__forceinline char* cpyA_00479A10(char* f, char* l, char* d) { if (f != l) { uint k = l - f; d = (char*)FUN_009eeb70_00479A10(d, f, k) + k; } return d; }
__forceinline char* cpyB_00479A10(char* f, char* l, char* d) { if (f == l) return d; uint k = l - f; return (char*)FUN_009eeb70_00479A10(d, f, k) + k; }
__forceinline uint* cpyC_00479A10(uint* f, uint* l, uint* d) { for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; } return d; }
struct Str_00479A10_00479A10 { char* s; char* f; char* eos; __forceinline void clear() { if (s != f) { asg_00479A10(*s, char()); f = s; } } static __forceinline void asg_00479A10(char& a, const char& b) { a = b; } };
struct VA_00479A10_00479A10 { char* b; char* e; char* c; __forceinline void clear() { e = cpyA_00479A10(e, e, b); } };
struct VB_00479A10_00479A10 { char* b; char* e; char* c; __forceinline void clear() { e = cpyB_00479A10(e, e, b); } };
struct VC_00479A10_00479A10 { uint* b; uint* e; uint* c; __forceinline void clear() { e = cpyC_00479A10(e, e, b); } };
struct LC_00479A10 { char FUN_00479a10(); };
#pragma code_seg(".text$00479A10")
char LC_00479A10::FUN_00479a10()
{
    FLD_00479A10(int, 8) = 0;
    FLD_00479A10(std::string, 0x10).clear();
    FLD_00479A10(char, 0x20) = 0;
    FLD_00479A10(char, 0x21) = 0;
    FLD_00479A10(std::vector<unsigned long>, 0x24).clear();
    FLD_00479A10(float, 0x30) = 90.0f;
    FLD_00479A10(int, 0x34) = 0;
    FLD_00479A10(float, 0x38) = 90.0f;
    FLD_00479A10(char, 0x3c) = 1;
    FLD_00479A10(short, 0x3e) = -1;
    FLD_00479A10(short, 0x40) = 0;
    FLD_00479A10(char, 0x42) = 0;
    BV_00479A10* a = &FLD_00479A10(BV_00479A10, 0x44);
    a->FUN_004780d0(a->b, a->e);
    BV_00479A10* b = &FLD_00479A10(BV_00479A10, 0x58);
    b->FUN_004780d0(b->b, b->e);
    BV_00479A10* c = &FLD_00479A10(BV_00479A10, 0x6c);
    c->FUN_004780d0(c->b, c->e);
    a->FUN_00478140(0x10, false);
    b->FUN_00478140(4, false);
    c->FUN_00478140(9, false);
    FLD_00479A10(char, 0x8c) = 0;
    FLD_00479A10(char, 0x8d) = 0;
    FLD_00479A10(char, 0x8e) = 8;
    OV_00479A10* o = &FLD_00479A10(OV_00479A10, 0x90);
    o->FUN_004796f0(o->b, o->e);
    FLD_00479A10(VB_00479A10_00479A10, 0x9c).clear();
    FLD_00479A10(VB_00479A10_00479A10, 0xa8).clear();
    FLD_00479A10(VC_00479A10_00479A10, 0xb4).clear();
    return 1;
}
#pragma code_seg()




