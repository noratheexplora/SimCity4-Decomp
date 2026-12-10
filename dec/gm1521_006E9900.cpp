//@@block 006E9900
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PortDeveloper_00ab2768_VT {        // vtable 00ab2768, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PortDeveloper_00ab2790_VT {        // vtable 00ab2790, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAvgEfficiency(int);   // +0x14
    virtual int slot6();   // +0x18
    virtual int GetLeastEfficientPort(int, int);   // +0x1c
    virtual int GetAllPortLots(int);   // +0x20
    virtual int GetNumPorts(int, int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int FinalRelease();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4  FUN_006e5f00();
int __fastcall FUN_006e5f20(int *param_1);
int FUN_006e7100(...);
int FUN_006e7110(...);
int FUN_006e7120(...);
int FUN_006e7930(...);
undefined4 __fastcall FUN_006e8e20(int param_1, int _edx, int *param_2);
void __fastcall FUN_006e8f10(undefined4 *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8);
undefined4 __fastcall FUN_006e8f50(int param_1, int _edx, int *param_2);
int __fastcall FUN_006e8f90(int *param_1);
void __fastcall FUN_006e8fb0(int *param_1);
undefined4 __fastcall FUN_006e8fd0(int *param_1, int _edx, uint param_2, int *param_3);
void __fastcall FUN_006e9050(int *param_1, int _edx, byte param_2);
int FUN_006e90e0(...);
void __fastcall FUN_006e9120(int param_1, int _edx, undefined4 param_2);
void  FUN_006e9150(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
int FUN_006e9180(...);
int FUN_006e91c0(...);
void __fastcall FUN_006e9210(int param_1);
undefined1 __fastcall FUN_006e9250(int param_1, int _edx, int param_2, int *param_3);
int __fastcall FUN_006e94c0(int param_1, int _edx, uint param_2, uint param_3);
int FUN_006e9590(...);
void __fastcall FUN_006e9620(int param_1, int _edx, float *param_2, float param_3, int param_4);
undefined4 __fastcall FUN_006e9850(int param_1, int _edx, int *param_2);
void __fastcall FUN_006e9900(int param_1, int _edx, float *param_2);
undefined4 __fastcall FUN_006e9bd0(int *param_1);
int FUN_006e9c60(...);
undefined4  FUN_006e9ce0();
int FUN_006e9cf0(...);
int FUN_006e9d00(...);
int FUN_006e9d10(...);
int FUN_006e9d20(...);
int FUN_006e9d30(...);
void __fastcall FUN_006e9ea0(int param_1, int _edx, int *param_2, undefined4 param_3, int param_4);
int FUN_006e9f00(...);
int FUN_006ea2f0(...);
int FUN_006ea3b0(...);
int FUN_006ea740(...);
undefined4  FUN_006eabb0();
undefined4 __fastcall FUN_006eabc0(int *param_1, int _edx, uint param_2, int *param_3);
int FUN_004638b0(...);
int FUN_0051ca60(...);
int FUN_005650a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005f4250(...);
int FUN_005f4700(...);
int FUN_005f98c0(...);
int FUN_006e44b0(...);
int FUN_006e4680(...);
int FUN_006e4e20(...);
long FUN_006e56e0(...);
int FUN_006e5b10(...);
int FUN_006e63c0(...);
int FUN_006e6da0(...);
int FUN_006e7b60(...);
int FUN_006e7fd0(...);
int FUN_006e92a0(...);
int FUN_006e9400(...);
int FUN_006e96e0(...);
int FUN_006e9d70(...);
int FUN_006ea3f0(...);
int FUN_007d0410(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b4a5a8;
extern undefined PTR_FUN_00ab2760;
extern undefined PTR_FUN_00ab2768;
extern undefined PTR_FUN_00ab2780;
extern undefined PTR_FUN_00ab2790;
extern undefined PTR_FUN_00ab27dc;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

#include <list>
extern float DAT_00b0d418;
struct Port69 { char pad[0x14]; float eff; };
struct Dev69 {
    char pad[0x44];
    std::list<Port69 *> ports;
    void GetAvgEfficiency(float &out);
};
#pragma code_seg(".text$006E9900")
void Dev69::GetAvgEfficiency(float &out)
{
    if (!ports.empty())
    {
        float sum = 0.0f;
        float n = (float)ports.size();
        for (std::list<Port69 *>::iterator it = ports.begin(); it != ports.end(); ++it)
            sum += (*it)->eff;
        out = sum / n;
    }
    else
        out = DAT_00b0d418;
}
#pragma code_seg()



