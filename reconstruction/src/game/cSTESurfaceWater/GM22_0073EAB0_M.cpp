struct G22Sw { char pad[0x34]; bool f; void Sub(int a, int b, int c, int d); unsigned long long Rain(int a, int b, int c, int d); };
#pragma code_seg(".text$0073EAB0")
unsigned long long G22Sw::Rain(int a, int b, int c, int d)
{
    if (f) return 0x73d490;
    Sub(a, b, c, d);
    return 0;
}
#pragma code_seg()
