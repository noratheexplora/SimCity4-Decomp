struct G161_005EBC00 { int v0; short s4; short n; unsigned first; unsigned *rest; unsigned GetModels(unsigned *out, unsigned *cnt); };
#pragma code_seg(".text$005EBC00")
unsigned G161_005EBC00::GetModels(unsigned *out, unsigned *cnt)
{
    unsigned c = n;
    if (*cnt < c) c = *cnt;
    *cnt = c;
    if (c != 0) { *out = first; for (unsigned i = 1; i < *cnt; i++) out[i] = rest[i - 1]; }
    return *cnt;
}
#pragma code_seg()
