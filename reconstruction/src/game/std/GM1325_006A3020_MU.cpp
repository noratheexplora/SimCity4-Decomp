//@@block 006A3020
#include <map>
#include <vector>
struct I0_006A3020_006A3020 { virtual int QI_006A3020(); virtual int AddRef(); virtual int Release(); };
struct I1_006A3020_006A3020 { virtual int QI_006A3020(); virtual int AddRef(); virtual int Release(); virtual int F3_006A3020(); };
struct I2_006A3020_006A3020 { virtual int QI_006A3020(); virtual int AddRef(); virtual int Release(); virtual int F3_006A3020(); virtual int F4_006A3020(); };
struct IL_006A3020_006A3020 { void *p; ~IL_006A3020_006A3020(); };
struct V1_006A3020_006A3020 { int a; };
struct V2_006A3020_006A3020 { int a; };
struct V3_006A3020_006A3020 { int a; };
class C_006A3020_006A3020 : public I0_006A3020_006A3020, public I1_006A3020_006A3020, public I2_006A3020_006A3020 {
public:
    virtual ~C_006A3020_006A3020();
    char pad0c[0x10];
    std::map<unsigned, V1_006A3020_006A3020> m1c;
    std::map<unsigned, V1_006A3020_006A3020> m28;
    char pad34[0x1c];
    std::map<unsigned, V2_006A3020_006A3020> m50;
    std::map<unsigned, V3_006A3020_006A3020> m5c;
    char pad68[0x30];
    IL_006A3020_006A3020 l98;
    IL_006A3020_006A3020 l9c;
    char pada0[0x1c];
    std::vector<unsigned> vbc;
};
#pragma code_seg(".text$006A3020")
C_006A3020_006A3020::~C_006A3020_006A3020()
{
}
#pragma code_seg()

