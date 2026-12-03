//@@block 00499E00
#include "cRZAutoRefCount.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct __declspec(novtable) cIGZUnknown499_00499E00 {
    virtual bool QueryInterface(unsigned, void**) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
    virtual bool Init() = 0;
};
struct cSC4NetworkLotConfiguration499_00499E00 : cIGZUnknown499_00499E00 {
    cSC4NetworkLotConfiguration499_00499E00();
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool Init();
    char pad[0x68];
};
struct Mgr499_00499E00 { V16 V16 V4 V4 V1 V1 virtual cIGZUnknown499_00499E00* Get42(); };
struct NetMgr499_00499E00 { V4 V1 virtual cIGZUnknown499_00499E00* Make(int, int); };
extern Mgr499_00499E00* DAT_00b43cec_00499E00;
NetMgr499_00499E00* FUN_00602680_00499E00();
struct LotEdA499_00499E00 { virtual void a0_00499E00(); char pad[0xd4]; };
struct LotEdB499_00499E00 { virtual void b0_00499E00(); char pad[0x4c]; };
struct LotEdC499_00499E00 { virtual void c0_00499E00(); char pad[0xbc]; };
struct cSC4WinLotConfigurationEditor499_00499E00 : LotEdA499_00499E00, LotEdB499_00499E00, LotEdC499_00499E00 {
    cSC4WinLotConfigurationEditor499_00499E00();
};
struct cSC4WinNetworkLotEditor499_00499E00 : cSC4WinLotConfigurationEditor499_00499E00 {
    cRZAutoRefCount<cIGZUnknown499_00499E00> m1e8;
    cRZAutoRefCount<cIGZUnknown499_00499E00> m1ec;
    cRZAutoRefCount<cIGZUnknown499_00499E00> m1f0;
    cRZAutoRefCount<cIGZUnknown499_00499E00> m1f4;
    cSC4WinNetworkLotEditor499_00499E00();
    virtual void a0_00499E00();
    virtual void b0_00499E00();
    virtual void c0_00499E00();
};
#pragma code_seg(".text$00499E00")
cSC4WinNetworkLotEditor499_00499E00::cSC4WinNetworkLotEditor499_00499E00()
{
    m1f0 = DAT_00b43cec_00499E00->Get42();
    m1ec = new cSC4NetworkLotConfiguration499_00499E00;
    m1f4 = FUN_00602680_00499E00()->Make(2, 1);
    m1f4->AddRef();
    m1f4->Init();
}
#pragma code_seg()


