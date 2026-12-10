// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct I111_0086CA20 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int __stdcall Get(int a, unsigned *out); };
struct B111_0086CA20 { char pad[0x30]; int head; int tail; int pad2; I111_0086CA20 *src; };
#pragma code_seg(".text$0086CA20")
int __cdecl F111_0086CA20(B111_0086CA20 *b)
{
    unsigned v;
    b->src->Get(0, &v);
    int n = (b->head - b->tail) + ((v >> 1) & 0xffffff0);
    if (n >= 0)
    {
        return n;
    }
    if (n >= 0x4000)
    {
        n -= 0x4000;
    }
    return n;
    n = 0;
    return n;
}
#pragma code_seg()
