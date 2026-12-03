//@@block 00740F70
struct E740_00740F70 { float v; float rest[8]; };
struct S740_00740F70 { char pad[0x5c]; unsigned n; char pad2[0xc]; E740_00740F70 *arr; float lo, hi; void F(); };
#pragma code_seg(".text$00740F70")
void S740_00740F70::F()
{
    if (arr)
    {
        float f = arr[0].v;
        lo = f;
        hi = f;
        for (unsigned i = 1; i < n; i++)
        {
            float v = arr[i].v;
            if (v < lo)
                lo = v;
            else if (v > hi)
                hi = v;
        }
    }
}
#pragma code_seg()



