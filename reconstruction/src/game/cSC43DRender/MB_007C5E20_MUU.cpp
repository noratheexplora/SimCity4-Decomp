//@@block 007C5E20
struct UV14_007C5E20_007C5E20 { float* b; float* e; float* c; };
extern unsigned unsigned DAT_00b4e264_007C5E20_007C5E20;
extern UV14_007C5E20_007C5E20 DAT_00b4e258_007C5E20_007C5E20;
char __cdecl FUN_005ffcc0_007C5E20_007C5E20(void* p, unsigned int id, UV14_007C5E20_007C5E20* out);
int __cdecl FUN_009ef059_007C5E20_007C5E20(void (__cdecl*)());
void __cdecl FUN_00a7e9c0_007C5E20_007C5E20();
#pragma code_seg(".text$007C5E20")
char __cdecl GetS3DPropertyValue_007C5E20_007C5E20(void* p, unsigned int id, int n, float* out)
{
    if (!(DAT_00b4e264_007C5E20_007C5E20 & 1))
    {
        DAT_00b4e264_007C5E20_007C5E20 |= 1;
        DAT_00b4e258_007C5E20_007C5E20.b = 0;
        DAT_00b4e258_007C5E20_007C5E20.e = 0;
        DAT_00b4e258_007C5E20_007C5E20.c = 0;
        FUN_009ef059_007C5E20_007C5E20(FUN_00a7e9c0_007C5E20_007C5E20);
    }
    if (!(FUN_005ffcc0_007C5E20_007C5E20(p, id, &DAT_00b4e258_007C5E20_007C5E20)))
    {
        return 0;
    }
    else
    {
        if (DAT_00b4e258_007C5E20_007C5E20.e - DAT_00b4e258_007C5E20_007C5E20.b == n)
        {
            id = (unsigned int)(0);
            while (id < n)
            {
                out[id] = DAT_00b4e258_007C5E20_007C5E20.b[id];
                id++;
            }
            return 1;
        }
        else
        {
            return 0;
        }
    }
}
#pragma code_seg()
