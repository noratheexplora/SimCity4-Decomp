struct S_004AD9E0 { char pad[0x3c]; unsigned v; void F(int n); };
#pragma code_seg(".text$004AD9E0")
void S_004AD9E0::F(int n)
{
    if (n < 0)
    {
        unsigned cur = v;
        unsigned m = -n;
        v = cur > m ? n + cur : 0;
    }
    else
    {
        v += n;
    }
}
#pragma code_seg()
