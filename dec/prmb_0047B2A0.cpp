struct R0047B2A0 { float f0, f4, f8, fc, f10, f14, f18, f1c; };
#pragma code_seg(".text$0047B2A0")
bool __stdcall F_0047B2A0(R0047B2A0 *a, R0047B2A0 *b)
{
    int l4;
    int t1 = *(int *)&a->f1c;
    float t2 = a->f18;
    int t3 = *(int *)&a->f10;
    int l3;
    {
        int t4 = *(int *)&a->f14;
        if (t2 > b->f8)
        {
            return false;
        }
        if (b->f0 > *(float *)&l3)
        {
            return false;
        }
        return b->fc < *(float *)&t1 ? false : !(b->f4 > *(float *)&l4) ? true : false;
        l4 = t4;
    }
    l3 = t3;
}
#pragma code_seg()
