// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Ch7 { char p0[0x20]; unsigned char flags; char p1[0x5d]; unsigned short w7e; };
struct Dr7 { char p0[0xb8]; int h; char p1[0x20]; void (*fn)(int, int); char p2[0x24]; };
extern Ch7 *g_b50ae4;
extern Dr7 *g_b50900;
#pragma code_seg(".text$00867D30")
unsigned long FUN_00867d30(int i)
{
    Ch7 *c = &g_b50ae4[i];
    Dr7 *d = &g_b50900[i];
    int v = c->w7e;
    if ((c->flags & 2) && v > 0x2000) v = 0x2000;
    d->fn(d->h, v);
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
