typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned bool undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_004BD230; typedef unsigned int undefined4; typedef unsigned long long undefined5_004BD230;
typedef unsigned long long undefined6_004BD230; typedef unsigned long long undefined7_004BD230; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_004BD230; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_004BD230; typedef unsigned int uint3_004BD230;
typedef int code(...); typedef long double float10_004BD230; typedef unsigned short wchar16_004BD230; typedef int bool32_004BD230;
typedef unsigned int dword_004BD230; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_004BD230;
typedef struct _iobuf_004BD230 FILE; typedef long BOOL; typedef struct _tiddata_004BD230 *_ptiddata_004BD230; void int3_004BD230(...);
#define true 1
#define false 0
extern undefined4 DAT_00b21830_004BD230;
extern undefined4 PTR_PTR_00a86864[], PTR_thunk_FUN_005fb100_00a90528[], PTR_FUN_00a90518_004BD230[];
void __fastcall FUN_005fb320_004BD230(void *p);
#pragma code_seg(".text$004BD230")
undefined4 * __fastcall FUN_004bd230_004BD230(undefined4 *param_1)
{
    FUN_005fb320_004BD230(param_1);
    {
        undefined4 *c_103;
        param_1[10] = (undefined4)PTR_PTR_00a86864;
        *param_1 = (undefined4)PTR_thunk_FUN_005fb100_00a90528;
        {
            undefined4 * c_138 = param_1;
            c_103 = c_138;
            c_103[10] = (undefined4)PTR_FUN_00a90518_004BD230;
        }
    }
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = DAT_00b21830_004BD230;
    param_1[0xe] = DAT_00b21830_004BD230;
    undefined4 * c_87 = param_1;
    c_87[0xf] = DAT_00b21830_004BD230;
    c_87[0x10] = 1;
    {
        param_1 = c_87;
        return param_1;
    }
}
#pragma code_seg()
