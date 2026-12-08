typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned unsigned uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_0085fa60(...);
void  FUN_0085fb40(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_0085fc20(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_0085fcb0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_0085fd00(...);
void  FUN_0085fe20(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_0085ff30(uint *param_1, int param_2, int param_3, int param_4);
int FUN_0085ffc0(...);
uint  FUN_008600d0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_008601e0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00860260(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008602e0(...);
void  FUN_008603e0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_008604e0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00860580(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860610(...);
void  FUN_00860730(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_00860850(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860900(...);
uint  FUN_00860a30(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860b50(...);
void  FUN_00860c20(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860cf0(...);
void  FUN_00860e00(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00860f00(...);
uint  FUN_00861010(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00861110(...);
void  FUN_00861200(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008612f0(...);
void  FUN_00861400(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00861510(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008615b0(...);
uint  FUN_008616e0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008617f0(...);
void  FUN_008618d0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008619b0(...);
void  FUN_00861ab0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00861bb0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00861c30(...);
void  FUN_00861d50(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00861e70(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00861ee0(...);
void  FUN_00861fe0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_008620e0(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862170(...);
void  FUN_00862280(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00862390(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862420(...);
void  FUN_00862560(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00862690(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862700(...);
void  FUN_008627b0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00862850(uint *param_1, int param_2, int param_3, int param_4);
int FUN_008628e0(...);
void  FUN_008629a0(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_00862a60(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862af0(...);
void  FUN_00862bd0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00862c90(uint *param_1, int param_2, int param_3, int param_4);
int FUN_00862d10(...);

#pragma code_seg(".text$00862560")
void  FUN_00862560(uint *param_1, int param_2, int param_3, int param_4)
{
    uint *puVar1;
    uint uVar2;
    undefined1 *puVar3;
    int iVar6;
    int in_stack_00000024;
    int in_stack_00000028;
    {
        ushort *puVar5;
        uint uVar4;
        uint in_stack_00000030;
        int in_stack_0000003c;
        int in_stack_00000040;
        uint in_stack_00000054;
        ushort *local_c;
        do
        {
            uVar2 = *param_1;
            puVar1 = param_1 + 1;
            param_1 = param_1 + 2;
            undefined1 * c_396 = *(undefined1 * volatile*)&puVar3;
            puVar3 = (undefined1 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
            uVar4 = ((uVar2 & 0xffff) + in_stack_0000003c) % param_3;
            puVar5 = (ushort *)
             (((in_stack_00000040 + (uVar2 >> 0x10)) % in_stack_00000030) * in_stack_00000028 +
             in_stack_00000024);
            local_c = puVar5 + uVar4;
            iVar6 = *puVar1 - uVar2;
            if (iVar6 != 0)
            {
                do
                {
                    if (*local_c != in_stack_00000054)
                    {
                        param_4 = (int)(*(undefined1 * volatile*)&puVar3);
                        *puVar3 = 0xff;
                    }
                    puVar3 = puVar3 + 1;
                    local_c = local_c + 1;
                    uVar4 = uVar4 + 1;
                    if (uVar4 >= param_3)
                    {
                        uVar4 = 0;
                        local_c = puVar5;
                    }
                    iVar6 = iVar6 + -1;
                }
                while (0 != iVar6);
            }
            param_2 = param_2 + -1;
        }
        while (param_2 != 0);
    }
    return;
}
#pragma code_seg()
