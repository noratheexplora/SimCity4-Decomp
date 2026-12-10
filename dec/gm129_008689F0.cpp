struct G129_Mem_008689F0 { volatile unsigned cur; char* end; int size; int a; int b; };
extern G129_Mem_008689F0* DAT_00b50b14;
#pragma code_seg(".text$008689F0")
void FUN_008689F0(char* p, int n)
{
    DAT_00b50b14 = (G129_Mem_008689F0*)p;
    ((G129_Mem_008689F0*)p)->size = n;
    DAT_00b50b14->end = p + n - 8;
    DAT_00b50b14->cur = (unsigned)p + 0x18;
    n -= 0xf;
    DAT_00b50b14->cur += 0xf;
    DAT_00b50b14->cur &= 0xfffffff0;
    DAT_00b50b14->a = n - 0x20;
    DAT_00b50b14->b = n;
}
#pragma code_seg()
