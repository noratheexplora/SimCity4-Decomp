// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct S86E_0086E3C0 { int h; char pad[0x3a - 4]; unsigned char n; char pad3b; void *arr[8]; };
extern unsigned char g_on_00b50a78_0086E3C0;
extern S86E_0086E3C0 *g_tbl_00b52d9c_0086E3C0[];
extern "C" void FUN_00867cd0_0086E3C0(int h);
extern "C" void FUN_0086e630_0086E3C0();
extern "C" void FUN_00868b80_0086E3C0(void *p);
#pragma code_seg(".text$0086E3C0")
extern "C" int FUN_0086e3c0_0086E3C0(int idx)
{
    if (!g_on_00b50a78_0086E3C0) return -10;
    S86E_0086E3C0 *s = g_tbl_00b52d9c_0086E3C0[idx];
    FUN_00867cd0_0086E3C0(s->h);
    FUN_0086e630_0086E3C0();
    s->h = -1;
    for (int i = 0; i < s->n; i++)
        if (s->arr[i]) FUN_00868b80_0086E3C0(s->arr[i]);
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
