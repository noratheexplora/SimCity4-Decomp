// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Filt86_0086F350 { int (*fn)(Filt86_0086F350 *, int, unsigned, unsigned, int); };
struct S86F350_0086F350 { char pad[8]; Filt86_0086F350 *filt; char pad2[0x1a - 0xc]; unsigned char flag; char pad3; char pole[4]; };
void MssOnePole_0086F350(void *pole, int a, unsigned b, unsigned c);
#pragma code_seg(".text$0086F350")
int FUN_0086f350_0086F350(S86F350_0086F350 *s, int a, unsigned b, unsigned c)
{
    if (s->filt) {
        int r = s->filt->fn(s->filt, a, c, b, s->flag);
        if (r <= 0) return r;
    }
    MssOnePole_0086F350(s->pole, a, b, c);
    return a;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
