//@@block 00698B30
#include <vector>
#include <list>
#include <map>
struct I0_698B30_00698B30_00698B30 { virtual void a0_00698B30_00698B30(); };
struct I1_698B30_00698B30_00698B30 { virtual void b0_00698B30_00698B30(); };
struct I2_698B30_00698B30_00698B30 { virtual void c0_00698B30_00698B30(); };
struct I3_698B30_00698B30_00698B30 { virtual void d0_00698B30_00698B30(); };
struct M4c_698B30_00698B30_00698B30 { int d; ~M4c_698B30_00698B30_00698B30(); };
extern "C" void __cdecl FUN_0090cf63_00698B30_00698B30(void *);
struct M9c_698B30_00698B30_00698B30 { int a; void *p; void Destroy_8eba60_00698B30_00698B30(); ~M9c_698B30_00698B30_00698B30() { Destroy_8eba60_00698B30_00698B30(); if (p) FUN_0090cf63_00698B30_00698B30(p); } };
struct C_698B30_00698B30_00698B30 : I0_698B30_00698B30_00698B30, I1_698B30_00698B30_00698B30, I2_698B30_00698B30_00698B30, I3_698B30_00698B30_00698B30 {
    int m10[(0x4c - 0x10) / 4];
    M4c_698B30_00698B30_00698B30 m4c;                             // +0x4c
    std::map<unsigned short, short> m50;        // +0x50
    std::map<unsigned short, char> m5c;         // +0x5c
    int m68[(0x7c - 0x68) / 4];
    std::list<long> l7c;                        // +0x7c
    std::list<long> l80;                        // +0x80
    std::map<unsigned short, unsigned short> m84; // +0x84
    std::map<unsigned short, unsigned short> m90; // +0x90
    M9c_698B30_00698B30_00698B30 m9c;                             // +0x9c
    int ma4[(0xb0 - 0xa4) / 4];
    std::map<unsigned short, unsigned char> mb0; // +0xb0
    int mbc[(0xd0 - 0xbc) / 4];
    std::vector<int> vd0;                       // +0xd0
    virtual ~C_698B30_00698B30_00698B30();
};
#pragma code_seg(".text$00698B30")
C_698B30_00698B30_00698B30::~C_698B30_00698B30_00698B30()
{
}
#pragma code_seg()





