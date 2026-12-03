//@@block 006A6DA0
typedef unsigned int uint; typedef unsigned int undefined4;
uint FUN_0090cf63_006A6DA0(...);
struct T_6A6_006A6DA0
{
    int hdr;
    int cnt;
    void erase(undefined4 n);
};
struct S_6A6_006A6DA0
{
    T_6A6_006A6DA0 t;
    undefined4 a;
    S_6A6_006A6DA0(const S_6A6_006A6DA0 &o);
    __forceinline ~S_6A6_006A6DA0()
    {
        if (t.cnt != 0)
        {
            int n = *(int *)(t.hdr + 4);
            while (n != 0)
            {
                t.erase(*(undefined4 *)(n + 0xc));
                int nx = *(int *)(n + 8);
                FUN_0090cf63_006A6DA0(n);
                n = nx;
            }
            *(int *)(t.hdr + 8) = t.hdr;
            *(undefined4 *)(t.hdr + 4) = 0;
            *(int *)(t.hdr + 0xc) = t.hdr;
            t.cnt = 0;
        }
        if (t.hdr != 0)
        {
            FUN_0090cf63_006A6DA0(t.hdr);
        }
    }
};
void FUN_006a3470_006A6DA0(undefined4 *p, undefined4 v, S_6A6_006A6DA0 s);
#pragma code_seg(".text$006A6DA0")
void  FUN_006a6da0_006A6DA0(undefined4 *param_1, undefined4 *param_2, undefined4 *unused, S_6A6_006A6DA0 param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    FUN_006a3470_006A6DA0(param_1,*param_1,param_3);
  }
}
#pragma code_seg()








