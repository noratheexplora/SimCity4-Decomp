//@@block 004199B0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AdvisorSystem_00a82a70_VT {        // vtable 00a82a70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AdvisorSystem_00a82a88_VT {        // vtable 00a82a88, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AdvisorSystem_00a82ac8_VT {        // vtable 00a82ac8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddAdvisor(int);   // +0x14
    virtual int RemoveAdvisor(int);   // +0x18
    virtual int GetAdvisor(int);   // +0x1c
    virtual int GetAdvisors();   // +0x20
    virtual int GetTextTitle();   // +0x24
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x28
    virtual int DoLink(int);   // +0x2c
    virtual int SetGlobalValue(int, int);   // +0x30
    virtual int SetGlobalValue_13(int, int, int);   // +0x34
    virtual int SetLocalValue(int, int, int, int);   // +0x38
    virtual int PushEvent(int, int);   // +0x3c
    virtual int SubscribeToEvent(int, int);   // +0x40
    virtual int UnsubscribeFromEvent(int, int);   // +0x44
    virtual int PushContextAdvice(int);   // +0x48
    virtual int PopContextAdvice();   // +0x4c
    virtual int GetContextAdvice();   // +0x50
    virtual int GetAdvicePopupPriorityThreshold();   // +0x54
    virtual int GetDataTag(int);   // +0x58
    virtual int GetCrimeGrid();   // +0x5c
    virtual int startAdvisorWindow();   // +0x60
    virtual int slot25();   // +0x64
    virtual int HideAdvisorWindow();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int IsAdvisorWindowVisible();   // +0x70
};
struct cISC4AdvisorSystem_VT {        // interface of cSC4AdvisorSystem, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddAdvisor(int);   // +0x14
    virtual int RemoveAdvisor(int);   // +0x18
    virtual int GetAdvisor(int);   // +0x1c
    virtual int GetAdvisors();   // +0x20
    virtual int GetTextTitle();   // +0x24
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x28
    virtual int DoLink(int);   // +0x2c
    virtual int SetGlobalValue(int, int);   // +0x30
    virtual int SetGlobalValue_13(int, int, int);   // +0x34
    virtual int SetLocalValue(int, int, int, int);   // +0x38
    virtual int PushEvent(int, int);   // +0x3c
    virtual int SubscribeToEvent(int, int);   // +0x40
    virtual int UnsubscribeFromEvent(int, int);   // +0x44
    virtual int PushContextAdvice(int);   // +0x48
    virtual int PopContextAdvice();   // +0x4c
    virtual int GetContextAdvice();   // +0x50
    virtual int GetAdvicePopupPriorityThreshold();   // +0x54
    virtual int GetDataTag(int);   // +0x58
    virtual int GetCrimeGrid();   // +0x5c
    virtual int startAdvisorWindow();   // +0x60
    virtual int slot25();   // +0x64
    virtual int HideAdvisorWindow();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int IsAdvisorWindowVisible();   // +0x70
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_0040ebc0(...);
uint * __fastcall FUN_0040eff0(int *param_1, int _edx, uint *param_2);
void __fastcall FUN_0040f1b0(int *param_1, int _edx, int *param_2);
int FUN_00414040(...);
int * __fastcall FUN_00419230(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
uint  FUN_004199b0();
int FUN_00419b10(...);
int FUN_0041a0d0(...);
int * __fastcall FUN_0041a710(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
void __fastcall FUN_0041a920(int param_1);
int FUN_0041a990(...);
int FUN_0041b080(...);
int FUN_0041b240(...);
int FUN_0041b8d0(...);
void __stdcall FUN_0041bea0(int *param_1, int _edx, int param_2, int param_3);
int FUN_00407fa0(...);
int FUN_004084e0(...);
int FUN_0040daf0(...);
int FUN_0040e000(...);
int FUN_0040e4d0(...);
int FUN_00414250(...);
int FUN_00418a80(...);
int FUN_00418b10(...);
int FUN_00418c40(...);
int FUN_00418ee0(...);
int FUN_00418fb0(...);
int FUN_00419180(...);
int FUN_00419640(...);
int FUN_00419740(...);
int FUN_00419f40(...);
int FUN_0041a010(...);
unsigned FUN_0041b890(...);
int FUN_00424380(...);
int FUN_00462d10(...);
int FUN_0054db10(...);
int FUN_005d17c0(...);
int FUN_006809e0(...);
int FUN_006c6e90(...);
int FUN_0088fedf(...);
int FUN_008905c4(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
bool FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_0090ddf1(...);
int FUN_0090e4b6(...);
int FUN_0090e8a6(...);
int FUN_0090f4b3(...);
int FUN_00913a5c(...);
int FUN_009d7e63(...);
int FUN_009dd1d0(...);
int FUN_00a6d837(...);
extern undefined DAT_00a81394;
extern undefined DAT_00b207c0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43da8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a829ac;
extern undefined PTR_FUN_00a82a70;
extern undefined PTR_FUN_00a82a88;
extern undefined PTR_FUN_00a82aa0;
extern undefined PTR_FUN_00a82aa4;
extern undefined PTR_FUN_00a82ab4;
extern undefined PTR_FUN_00a82ac8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a82930;
extern undefined PTR_PTR_00a8298c;
extern undefined PTR_s_advisors_00b07d08;

#pragma code_seg(".text$004199B0")
uint  FUN_004199b0()
{
    undefined4 c_48;
    int *piVar1;
    char cVar2;
    undefined4 uVar3;
    int iVar4;
    int *piVar5;
    uint uVar6;
    int **ppiVar7;
    int *piStack_50;
    int *piStack_48;
    undefined4 uStack_44;
    char *pcStack_40;
    int *local_1c;
    char local_18;
    int local_10;
    pcStack_40 = (char *)0x4199d0;
    FUN_004084e0();
    if (local_18 != '\0')
    {
        int iStack_4c;
        pcStack_40 = "class_id";
        uStack_44 = 0x4199f2;
        uStack_44 = 0xfffffffe;
        piStack_48 = (int *)0x4199fe;
        (**(code **)(*local_1c + 0x98))();
        (**(code **)(*local_1c + 0x84))();
        piStack_48 = (int *)0xffffffff;
        iStack_4c = 0x419a07;
        int * c_2179 = *(int * volatile*)&local_1c;
        uVar3 = (**(code **)(*c_2179 + 0x58))();
        (**(code **)(*local_1c + 0x2c))();
        iStack_4c = 1;
        piStack_50 = (int *)&DAT_00a81394;
        piStack_50 = (int *)0x419a12;
        (**(code **)(*local_1c + 0x84))();
        iVar4 = (**(code **)(*local_1c + 0x58))(0xffffffff);
        (**(code **)(*local_1c + 0x2c))(1);
        (**(code **)(*local_1c + 0x98))(0xfffffffe);
        iStack_4c = iVar4;
        int iStack_4c_s1;
        if (iVar4 != 0)
        {
            piStack_50 = (int *)0x0;
            piVar5 = (int *)FUN_0090ddf1();
            piVar1 = piStack_50;
            if ((*(int * volatile*)&piStack_50) != (int *)0x0)
            {
                (**(code **)(*piVar1 + 8))();
                piStack_50 = (int *)0x0;
            }
            (**(code **)(*piVar5 + 0xc))(uVar3,0xca09f544,&piStack_50);
            if (piStack_50 != (int *)0x0)
            {
                ppiVar7 = &piStack_50;
                FUN_00419640(&iStack_4c_s1);
                FUN_0054db10(ppiVar7);
                int * piStack_50_ip2479 = piStack_50;
                if (cVar2 != '\0')
                {
                    FUN_00418a80(1,0x8a09fa6a);
                }
                else
                {
                    (**(code **)(*piVar1 + 0x18))(iVar4);
                }
                if (piStack_50_ip2479 != (int *)0x0)
                {
                    (**(code **)(*piStack_50_ip2479 + 8))();
                }
                cVar2 = (**(code **)(*piStack_50_ip2479 + 0xc))(local_1c);
            }
            piVar1 = piStack_48;
        }
        (**(code **)(*local_1c + 0x1c))(c_48);
        c_48 = uStack_44;
    }
    uVar6 = 0;
    uint c_357 = uVar6;
    if (local_10 != 0)
    {
        uVar6 = FUN_0090cf63();
    }
    return c_357 & 0xffffff00;
}
#pragma code_seg()
