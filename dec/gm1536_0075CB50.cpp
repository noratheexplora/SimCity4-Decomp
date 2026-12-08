//@@block 0075CB50
typedef unsigned int uint;
typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct VB { V4 V1 V1 virtual int Lock(int, uint); V1 virtual void Unlock(int); V1 V1 virtual void Reset(); };
extern int DAT_00b4c884, DAT_00b4c888, DAT_00b4c890;
extern char DAT_00b4c894;
extern char* DAT_00b4c898;
extern uint DAT_00b4c89c;
extern uint DAT_00b4c8a0, DAT_00b4c8a4;
extern int DAT_00b4c8a8, DAT_00b4c8ac;
extern VB* DAT_00b4c8b0;
struct UV { ushort* b; ushort* e; void FUN_00465760(ushort*, uint, const ushort*); };
extern UV DAT_00b4c8bc;
struct cSTEVertBufExtn {
  long FUN_0075cad0();
  void __stdcall FUN_0075ca30(int, int, int);
  void FUN_0075cb50(int row, int first, int last);
};
#pragma code_seg(".text$0075CB50")
void cSTEVertBufExtn::FUN_0075cb50(int row, int first, int last)
{
    last = (int)(last - first);
    if (DAT_00b4c8a0 + (last + 1) * 2 > DAT_00b4c8a4)
    {
        VB* c_100 = DAT_00b4c8b0;
        FUN_0075cad0();
        DAT_00b4c8ac = c_100->Lock(DAT_00b4c8a8, DAT_00b4c8a4);
    }
    if (DAT_00b4c8ac == 0)
    {
        return;
    }
    int v0, v1;
    __try {
    v0 = DAT_00b4c8a0;
    FUN_0075ca30(row, first, last + 1);
    v1 = DAT_00b4c8a0;
    FUN_0075ca30(row + 1, first, last + 1);
  } __except (1) {
    DAT_00b4c8b0->Unlock(DAT_00b4c8a8);
    DAT_00b4c8ac = 0;
    DAT_00b4c8b0->Reset();
    DAT_00b4c8a0 = 0;
    DAT_00b4c89c = 0;
    return;
  }
  last = last * 6;
    uint need;
    need = DAT_00b4c89c + last;
    {
        uint size = DAT_00b4c8bc.e - DAT_00b4c8bc.b;
        if (size < need)
        {
            uint want = need + 0x10;
            ushort zero = 0;
            ushort zero_s1;
            if (want < size)
            {
                DAT_00b4c8bc.e = (*(ushort* volatile*)&DAT_00b4c8bc.b) + want;
            }
            else
            {
                uint a_101 = want - size;
                DAT_00b4c8bc.FUN_00465760(DAT_00b4c8bc.e, a_101, &zero_s1);
            }
        }
    }
    unsigned off0 = v0 - first;
    int off1;
    off1 = v1 - DAT_00b4c888 - first;
    ushort* volatile src = (ushort*)(DAT_00b4c898 + first * 12);
    if (DAT_00b4c894)
    {
        src += DAT_00b4c884 * row;
    }
    ushort* end = src + last;
    ushort* dst = DAT_00b4c8bc.b + DAT_00b4c89c;
    while (src < end)
    {
        row = (int)(*src);
        if ((int)(uint)(ushort)row > DAT_00b4c890)
        {
            row += off1;
        }
        else
        {
            row += off0;
        }
        *dst = (ushort)row;
        src++, dst++;
    }
    DAT_00b4c89c = need;
}
#pragma code_seg()




