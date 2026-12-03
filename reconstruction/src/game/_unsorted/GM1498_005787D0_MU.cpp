//@@block 005787D0
#include <map>
#include <vector>
struct SpA_578_005787D0; struct SpB_578_005787D0;
struct SysSvc_578_005787D0 {
    virtual ~SysSvc_578_005787D0();
    int refCount;
};
struct IA_578_005787D0 { virtual bool Shutdown() = 0; };
struct IB_578_005787D0 { virtual void b0_005787D0(); };
struct Timer_578_005787D0 {
    ~Timer_578_005787D0();
    char d[0x1c];
};
struct BldgInfo_578_005787D0;
struct FalseT_578_005787D0 {};
void __cdecl Destroy_578730_005787D0(BldgInfo_578_005787D0* first, BldgInfo_578_005787D0* last, const FalseT_578_005787D0& tag);
void __cdecl RZSTLFree_005787D0(void* p);
struct BldgVec_578_005787D0 {
    BldgInfo_578_005787D0* start;
    BldgInfo_578_005787D0* finish;
    BldgInfo_578_005787D0* eos;
    ~BldgVec_578_005787D0()
    {
        FalseT_578_005787D0 tag;
        Destroy_578730_005787D0(start, finish, tag);
        if (start)
            RZSTLFree_005787D0(start);
    }
};
struct d26D00578B10_005787D0 : SysSvc_578_005787D0, IA_578_005787D0, IB_578_005787D0 {
    std::map<unsigned long, SpA_578_005787D0*> m10;
    std::map<unsigned long, SpA_578_005787D0*> m1c;
    Timer_578_005787D0 timer;
    bool initialized;
    char pad45[0xa0 - 0x45];
    BldgVec_578_005787D0 bldgs;
    char padAc[0xb8 - 0xac];
    std::map<unsigned long, SpB_578_005787D0*> mb8;
    char padC4[0xcc - 0xc4];
    std::vector<unsigned long> vcc;
    virtual bool Shutdown();
    virtual ~d26D00578B10_005787D0();
};
#pragma code_seg(".text$005787D0")
d26D00578B10_005787D0::~d26D00578B10_005787D0()
{
    if (initialized)
        Shutdown();
}
#pragma code_seg()


