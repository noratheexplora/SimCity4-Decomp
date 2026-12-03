//@@block 0080F0E0
extern int t608_3[], t808_3[], ta08_3[], tcf8_3[], t130_3[], t750_3_0080F0E0[];
#pragma code_seg(".text$0080F0E0")
void __stdcall FUN_0080f0e0_0080F0E0(const signed char* src, int* dst, int n)
{
    int *d = dst;
    if (n > 0)
    {
        const signed char* p = src + 3;
        do
        {
            int b = t608_3[p[-3]];
            int a = t808_3[p[-2]];
            int s = a + b;
            unsigned v = ta08_3[p[0]] + s;
            *d = tcf8_3[(v >> 11) & 0x1ff] + t130_3[v >> 23] + t750_3_0080F0E0[v & 0x1ff];
            v = ta08_3[p[-1]] + s;
            d++;
            *d = tcf8_3[(v >> 11) & 0x1ff] + t130_3[v >> 23] + t750_3_0080F0E0[v & 0x1ff];
            d++;
            p += 4;
        }
        while (--n);
    }
}
#pragma code_seg()
