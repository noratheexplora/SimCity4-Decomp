//@@block 006F5570
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Prim9 { V4 V4 V1 V1 virtual void Set(unsigned key, unsigned mask); };
struct Sec9 {
	V4 V1 V1 V1 virtual void Get(unsigned key, unsigned* mask, unsigned* base, unsigned* count);
	char ProtectionGetDispatchType(unsigned key, unsigned* idx);
};
#pragma code_seg(".text$006F5570")
char Sec9::ProtectionGetDispatchType(unsigned key, unsigned* idx)
{
    unsigned base = 0;
    unsigned mask;
    unsigned count;
    Get(key, &mask, &base, &count);
    unsigned t = 1;
    do
    {
        t <<= 1;
    }
    while (t);
    unsigned i, bit;
    if (*idx > 0)
    {
        i = *idx - base;
        if (i <= count)
        {
            bit = 1 << i;
        }
        else
        {
            return 0;
        }
    }
    else
    {
        bit = 0;
        for (i = 0; i < count; i++)
        {
            bit = 1 << i;
            if (mask & bit)
            {
                break;
            }
        }
    }
    mask &= ~bit;
    unsigned r = base + i;
    *idx = r;
    ((Prim9*)((char*)this - 4))->Set(key, mask);
    return 1;
}
#pragma code_seg()
// submitted: f5-a; model claude-fable-5-2
// fixes-bug: draft passed &key as the count out-param and then gave the overwritten key (the count) to Set; the asm keeps the original key in ebp and pushes that
// improves: 006F5570
