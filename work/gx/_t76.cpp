//@@block 006B7640
#include <vector>
#include <list>
#include <map>
struct I0_6B7640 { virtual void a0(); };
struct I1_6B7640 { virtual void b0(); };
struct I2_6B7640 { virtual void c0(); };
struct LO_6B7640 { virtual void q0(); virtual void q1(); virtual void Release(); };
struct L_6B7640 { LO_6B7640 *p; ~L_6B7640() { if (p) p->Release(); } };
struct M_6B7640 { int d[4]; ~M_6B7640(); };
struct C_6B7640 : I0_6B7640, I1_6B7640, I2_6B7640 {
    int m0c[(0x50 - 0x0c) / 4];
    std::vector<int> v50;                       // +0x50
    int m5c[(0xa0 - 0x5c) / 4];
    M_6B7640 ma0;                               // +0xa0
    std::map<long, long> mb0;                     // +0xb0
    int mbc;
    std::map<unsigned long, int> mc0;           // +0xc0
    int mcc[(0xe4 - 0xcc) / 4];
    std::list<L_6B7640> le4;                    // +0xe4
    int me8;
    std::vector<int> vec;                       // +0xec
    std::vector<int> vf8;                       // +0xf8
    int m104[(0x124 - 0x104) / 4];
    std::vector<int> v124;                      // +0x124
    std::vector<int> v130;                      // +0x130
    virtual ~C_6B7640();
};
#pragma code_seg(".text$006B7640")
C_6B7640::~C_6B7640()
{
}
#pragma code_seg()








