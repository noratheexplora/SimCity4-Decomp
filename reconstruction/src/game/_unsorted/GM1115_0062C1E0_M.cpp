//@@block 0062C1E0
typedef unsigned int uint; typedef unsigned int undefined4;
struct V_62C { int alloc_copy(uint n, int first, int last); void destroy(); };
uint FUN_006272a0(...);
uint FUN_0062bef0(...);
uint FUN_0062f6b0(...);
#pragma code_seg(".text$0062C1E0")
int * __fastcall FUN_0062c1e0(int *param_1, int _edx, int *param_2)
{
    if (param_2 != param_1)
    {
        int *rhs = param_2;
        long last = rhs[1];
        long first = rhs[0];
        uint n = (last - first) / 0x50;
        long b = *param_1;
        if (n > (uint)((param_1[2] - b) / 0x50))
        {
            int nb = ((V_62C *)param_1)->alloc_copy(n,first,last);
            ((V_62C *)param_1)->destroy();
            *param_1 = nb;
            param_1[2] = n * 0x50 + nb;
        }
        else
        {
            uint sz = (param_1[1] - b) / 0x50;
            if (sz >= n)
            {
                undefined4 r = FUN_006272a0(first,last,b,&last,0);
                FUN_0062bef0(r,param_1[1]);
            }
            else
            {
                FUN_006272a0(first,sz * 0x50 + first,b,&last,0);
                FUN_0062f6b0(((param_1[1] - *param_1) / 0x50) * 0x50 + *rhs,rhs[1],param_1[1],&last);
            }
        }
        param_1[1] = n * 0x50 + *param_1;
    }
    return param_1;
}
#pragma code_seg()




