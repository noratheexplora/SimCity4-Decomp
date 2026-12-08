// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct S86E { int h; char pad[0x3a - 4]; unsigned char n; char pad3b; void *arr[8]; };
extern unsigned char g_on_00b50a78;
extern S86E *g_tbl_00b52d9c[];
extern "C" void FUN_00867cd0(int h);
extern "C" void FUN_0086e630();
extern "C" void FUN_00868b80(void *p);
#pragma code_seg(".text$0086E3C0")
extern "C" int FUN_0086e3c0(int idx)
{
    if (!g_on_00b50a78) return -10;
    S86E *s = g_tbl_00b52d9c[idx];
    FUN_00867cd0(s->h);
    FUN_0086e630();
    s->h = -1;
    for (int i = 0; i < s->n; i++)
        if (s->arr[i]) FUN_00868b80(s->arr[i]);
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
