//@@block 00801940
struct B801940 { virtual void v0(); virtual void v1(); };
struct S801940 { bool Q(unsigned id, void **out); };
#pragma code_seg(".text$00801940")
bool S801940::Q(unsigned id, void **out)
{
    char *r;
    if (id == 1 || id == 0x26a68449)
    {
        if ((char *)this - 0x30 <= 0)
        {
            r = 0;
        }
        else
        {
            r = (char *)this - 0x2c + (*(int **)((char *)this - 0x2c))[1];
        }
    }
    else
    {
        return false;
    }
    *out = r;
    B801940 *sub = (B801940 *)((char *)this - 0x2c + (*(int **)((char *)this - 0x2c))[1]);
    sub->v1();
    return true;
}
#pragma code_seg()
