void __fastcall FUN_0099d938_00797E60(int *p);
void __fastcall FUN_0090d957_00797E60(int *p);
#pragma code_seg(".text$00797E60")
int *__fastcall FUN_00797e60_00797E60(int *p)
{
    int *c_416;
    int * c_403 = p;
    FUN_0099d938_00797E60(c_403);
    {
        int *q;
        q = p + 0x36;
        FUN_0090d957_00797E60(q);
        double d = *(double *)0xa92d28;
        {
            int * c_446 = p;
            c_416 = c_446;
            c_416[0x38] = 0xab6470;
        }
        *(double *)(p + 0x3a) = d;
        q[0] = 0xab64a0;
    }
    int * c_365;
    c_365 = p;
    c_365[0] = 0xab64b8;
    c_365[0x38] = 0xab6488;
    p = (int *)(c_365);
    {
        int * c_408 = p;
        p = c_408;
        p[0x3c] = 0;
    }
    return c_365;
}
#pragma code_seg()
