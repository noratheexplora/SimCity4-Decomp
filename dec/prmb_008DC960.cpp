// NM 008DC960: orig 599 B, ours 599 B; cDX7Thing ctor: same size, store scheduling differs
#include <string.h>
typedef unsigned long uint32_t;
typedef unsigned unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

namespace nSGLDX7 { void __cdecl RZMemSet(void *p, unsigned char v, unsigned n); }   // 0x0090FFB1
struct cRefD3 { void ctorRef(); };                         // 0x0090D957 (this = +0xc)
struct cSub38D3 { void Fn8EC050(int a, int b); };          // 0x008EC050 (this = +0x38; args 0x400, 0x80)
struct cSub35cD3 { unsigned char Fn8DF2E0(); };                     // 0x008DF2E0 (this = +0x35c)
void Fn8DC430();                                           // 0x008DC430 (cdecl)

struct cDX7Thing
{
	cDX7Thing(int a);
	unsigned Fn8E00A0();                                       // 0x008E00A0
};

#pragma code_seg(".text$008DC960")
cDX7Thing::cDX7Thing(int a)
{
    char *p0c;
    char *p3b0;
    {
        FLD(uint32_t, 0) = 0xac34cc;
        {
            ((cRefD3 *)p0c)->ctorRef();
            p0c = (char *)this + 0xc;
            FLD(uint32_t, 4) = 0xac34f8;
            FLD(uint32_t, 0x20) = 0;
            FLD(uint32_t, 0x24) = 0;
            FLD(uint32_t, 8) = 0xac3538;
            *(uint32_t *)p0c = 0xacc4c0;
            FLD(uint32_t, 0) = 0xacc634;
            FLD(uint32_t, 4) = 0xacc624;
            FLD(uint32_t, 8) = 0xacc4d8;
        }
    }
    FLD(uint32_t, 0x14) = 0;
    FLD(uint32_t, 0x18) = 0;
    FLD(uint32_t, 0x1c) = 0;
    FLD(uint32_t, 0x28) = 0;
    ((cSub38D3 *)((char *)this + 0x38))->Fn8EC050(0x400, 0x80);
    FLD(uint32_t, 0x98) = 0;
    FLD(uint32_t, 0x9c) = 0;
    FLD(uint32_t, 0xa0) = 0;
    FLD(uint32_t, 0xa4) = 0;
    FLD(uint8_t, 0x1d8) = (uint8_t)a;
    FLD(uint32_t, 0xa8) = 0;
    FLD(uint32_t, 0xb0) = 0;
    FLD(uint32_t, 0xb8) = 0;
    FLD(uint32_t, 0xbc) = 0;
    FLD(uint32_t, 0xc0) = 0;
    FLD(uint32_t, 0xc4) = 0;
    FLD(uint32_t, 0xc8) = 0;
    FLD(uint32_t, 0x194) = 0;
    FLD(uint32_t, 0x198) = 0;
    FLD(uint32_t, 0x19c) = 0;
    FLD(uint32_t, 0x1a0) = 0;
    FLD(uint32_t, 0x1a8) = 0;
    FLD(uint32_t, 0x1ac) = 0;
    FLD(uint32_t, 0x1b0) = 0;
    FLD(uint32_t, 0x1b4) = 0;
    FLD(uint32_t, 0x1b8) = 0;
    FLD(uint32_t, 0x1bc) = 0;
    FLD(uint8_t, 0x1d0) = 0;
    FLD(uint8_t, 0x1d1) = 0;
    FLD(uint8_t, 0x1d2) = 0;
    FLD(uint8_t, 0x1d6) = 1;
    FLD(uint8_t, 0x1d7) = 1;
    FLD(uint8_t, 0x1d9) = 0;
    FLD(uint8_t, 0x1da) = 0;
    FLD(uint8_t, 0x1db) = 0;
    FLD(uint32_t, 0x21c) = 0;
    FLD(uint32_t, 0x220) = 0;
    FLD(uint32_t, 0x224) = 0;
    FLD(uint32_t, 0x228) = 0;
    FLD(uint32_t, 0x22c) = 0;
    FLD(uint8_t, 0x234) = 0;
    FLD(uint8_t, 0x235) = 1;
    FLD(uint8_t, 0x236) = 1;
    FLD(uint8_t, 0x237) = 0;
    FLD(uint32_t, 0x238) = 0;
    FLD(uint32_t, 0x23c) = 0;
    FLD(uint32_t, 0x340) = 0;
    FLD(uint32_t, 0x344) = 0;
    FLD(uint32_t, 0x348) = 0;
    ((cSub35cD3 *)((char *)this + 0x35c))->Fn8DF2E0();
    FLD(uint32_t, 0x384) = 0;
    FLD(uint8_t, 0x389) = 0;
    FLD(uint32_t, 0x390) = 0;
    FLD(uint32_t, 0x394) = 0;
    FLD(uint8_t, 0x398) = 0;
    FLD(uint32_t, 0x39c) = 0;
    FLD(uint32_t, 0x3a0) = 0;
    FLD(uint32_t, 0x3a4) = 0;
    FLD(uint32_t, 0x3a8) = 0;
    FLD(uint32_t, 0x3ac) = 0;
    {
        p3b0 = (char *)this + 0x3b0;
        memset(p3b0, 0, 0x34);
        FLD(uint32_t, 0x3e4) = 0;
        FLD(uint8_t, 0x3e8) = 0;
        FLD(uint8_t, 0x3e9) = 0;
        FLD(uint8_t, 0x3ea) = 0;
        FLD(uint8_t, 0x3eb) = 0;
        FLD(uint32_t, 0x3ec) = 0;
        FLD(uint32_t, 0x3f0) = 0;
        FLD(uint32_t, 0x3f4) = 0;
        FLD(uint32_t, 0x3f8) = 0;
        FLD(uint32_t, 0x3fc) = 0;
        FLD(uint32_t, 0x400) = 0;
        nSGLDX7::RZMemSet(p3b0, 0, 0x34);
        FLD(uint32_t, 0x404) = 0;
        FLD(uint32_t, 0x408) = 0;
        FLD(uint32_t, 0x40c) = 0;
        *(uint32_t *)p3b0 = 0xffffffff;
    }
    Fn8E00A0();
    Fn8DC430();
    FLD(uint32_t, 0x9c) &= 0xffffdfff;
}
#pragma code_seg()
