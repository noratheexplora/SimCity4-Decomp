typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong_006D7690; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10_006D7690;
undefined4 * __fastcall FUN_006d7690_006D7690(undefined4 *param_1);
int * __fastcall FUN_006d7730_006D7690(int param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_006d7820_006D7690(int param_1, int _edx, uint *param_2);
undefined4 __fastcall FUN_006d78b0_006D7690(int param_1);
void __fastcall FUN_006d88b0_006D7690(int *param_1, int _edx, int param_2);
uint * __fastcall FUN_006d8940_006D7690(int param_1, int _edx, uint *param_2);
char __fastcall FUN_006d8a90_006D7690(int param_1);
void __fastcall FUN_006d8fa0_006D7690(int param_1, int _edx, uint param_2, uint param_3, byte param_4, byte param_5, float param_6, int param_7, float param_8, char param_9);
int FUN_0049fc70_006D7690(...);
int FUN_004f0940_006D7690(...);
int FUN_0051ca60_006D7690(...);
int FUN_005e55e0_006D7690(...);
int FUN_0060cee0_006D7690(...);
int FUN_006d5df0_006D7690(...);
int FUN_006d6160_006D7690(...);
int FUN_006d6460_006D7690(...);
bool FUN_006d6920_006D7690(...);
int FUN_006d6c30_006D7690(...);
int FUN_006d6fd0_006D7690(...);
int FUN_0070fb30_006D7690(...);
int FUN_007ebd30_006D7690(...);
int FUN_0090cf54_006D7690(...);
int FUN_00910003_006D7690(...);
extern undefined DAT_00ab20f8_006D7690;
extern undefined DAT_00ab2128_006D7690;
extern undefined DAT_00ab21d8_006D7690;
extern undefined DAT_00ab21dc_006D7690;
extern undefined DAT_00ab21e0_006D7690;
extern undefined DAT_00ab21e4_006D7690;
extern undefined DAT_00ab21e8_006D7690;
extern undefined DAT_00b43cec_006D7690;
extern undefined DAT_00b43d08_006D7690;

//@@block 006D7690
struct AP6_006D7690 { unsigned *c; AP6_006D7690(unsigned *x) : c(x) {} };
struct V6D_006D7690 { unsigned* b; unsigned* e; AP6_006D7690 c; V6D_006D7690() : b(0), e(0), c(0) {} void Ins(unsigned*, unsigned*, char*, int, int); };
extern "C" void* New_5e55e0_006D7690(unsigned);
extern "C" void Memset32_910003_006D7690(void*, int, unsigned);
struct C6D_006D7690 { V6D_006D7690* pv; int arr[0xc07]; V6D_006D7690 v; char* p302c; char* p3030; int m3034; C6D_006D7690(); };
#pragma code_seg(".text$006D7690")
C6D_006D7690::C6D_006D7690()
{
    V6D_006D7690* vv = &v;
    char* q = (char*)New_5e55e0_006D7690(0x24000);
    unsigned p = (unsigned)q;
    char tag;
    unsigned* e = vv->e;
    if (e != vv->c.c) {
        if (e) *e = p;
        vv->e++;
    } else {
        vv->Ins(e, &p, &tag, 1, 1);
    }
    p302c = q;
    p3030 = q + 0x24000;
    m3034 = 0;
    Memset32_910003_006D7690(arr, 0, 0xc07);
    pv = vv;
}
#pragma code_seg()








