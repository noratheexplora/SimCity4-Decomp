//@@block 0056D9A0
#include <vector>
#include <new>
#define M(T,o) (*(T*)((char*)this+(o)))
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct V3 { int x, y, z; __forceinline V3() { x = 0; y = 0; z = 0; } };
struct E { int a, b, c, d; E() : a(0), b(0), c(0), d(0) {} };
struct VecE { E *s, *f, *e; };
struct InPlace { InPlace() {} };
inline void* operator new(unsigned int, void* p, InPlace) { return p; }
inline void operator delete(void*, void*, InPlace) {}
struct Auto { Auto(int, V3); };
struct Rnd { unsigned char init(int); };
void* FUN_0090cf54(unsigned);
extern float DAT_00b22a80;
extern void* PTR_00a9dbb8[]; extern void* PTR_00a9db30[]; extern void* PTR_00a9db14[];
extern void* PTR_00a9dab0[]; extern void* PTR_00a9da9c[]; extern void* PTR_00a9da8c[];
struct W : Auto { W(); };
#pragma code_seg(".text$0056D9A0")
W::W() : Auto(0, V3())
{
    M(void**,0) = PTR_00a9dbb8;
    M(void**,4) = PTR_00a9db30;
    M(void**,8) = PTR_00a9db14;
    M(void**,0xc) = PTR_00a9dab0;
    M(void**,0x20) = PTR_00a9da9c;
    M(void**,0x38) = PTR_00a9da8c;
    M(int,0x1e4) = 0;
    M(int,0x1e8) = 0;
    M(int,0x1ec) = 0;
    M(int,0x1f0) = 0;
    M(float,0x1f4) = DAT_00b22a80;
    M(float,0x1f8) = DAT_00b22a80;
    M(float,0x1fc) = DAT_00b22a80;
    M(float,0x200) = DAT_00b22a80;
    M(float,0x204) = DAT_00b22a80;
    M(float,0x208) = DAT_00b22a80;
    M(int,0x218) = 0;
    M(int,0x21c) = 0;
    M(int,0x220) = 0;
    M(int,0x224) = 0;
    M(float,0x228) = DAT_00b22a80;
    M(float,0x22c) = DAT_00b22a80;
    M(float,0x230) = DAT_00b22a80;
    M(float,0x234) = DAT_00b22a80;
    M(float,0x238) = DAT_00b22a80;
    M(float,0x23c) = DAT_00b22a80;
    M(int,0x24c) = 0;
    M(int,0x250) = 0;
    M(int,0x254) = 0;
    M(int,0x258) = 0;
    M(float,0x25c) = DAT_00b22a80;
    M(float,0x260) = DAT_00b22a80;
    M(float,0x264) = DAT_00b22a80;
    M(float,0x268) = DAT_00b22a80;
    M(float,0x26c) = DAT_00b22a80;
    M(float,0x270) = DAT_00b22a80;
    M(int,0x280) = 0;
    M(int,0x284) = 0;
    {
        VecE &v = M(VecE,0x2a4);
        v.s = 0;
        v.f = 0;
        v.e = 0;
        v.s = std::allocator<E>().allocate(11);
        v.f = v.s;
        v.e = v.s + 11;
        v.f = std::uninitialized_fill_n(v.s, 11, E());
    }
    M(float,0x2e8) = DAT_00b22a80;
    M(float,0x2ec) = DAT_00b22a80;
    M(float,0x2f0) = DAT_00b22a80;
    M(float,0x2f4) = DAT_00b22a80;
    M(float,0x2f8) = DAT_00b22a80;
    M(float,0x2fc) = DAT_00b22a80;
    M(float,0x300) = DAT_00b22a80;
    M(float,0x304) = DAT_00b22a80;
    M(float,0x308) = DAT_00b22a80;
    M(float,0x30c) = DAT_00b22a80;
    M(float,0x310) = DAT_00b22a80;
    M(float,0x314) = DAT_00b22a80;
    M(int,0x318) = 0;
    M(int,0x31c) = 0;
    M(int,0x320) = 0;
    M(int,0x324) = 0;
    M(Rnd,0x3e4).init(-1);
    M(int,0xdb0) = 0;
    M(int,0xdb4) = 0;
    M(int,0xdb8) = 0;
    M(int,0xdbc) = 0;
    M(int,0xdc0) = 0;
    M(int,0xdc4) = 0;
    M(unsigned char,0x33) |= 0x10;
    M(unsigned,0x28) = 0x897f7ec2;
}
#pragma code_seg()
// submitted: wave20-c; model claude-opus-5-5
// fixes-bug: best draft's vector fill loop reads an uninitialised counter and never writes the elements
// improves: 0056D9A0
