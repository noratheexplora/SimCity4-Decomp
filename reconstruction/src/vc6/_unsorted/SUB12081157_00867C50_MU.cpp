// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Ch_00867C50 { char p0[0x36]; short s36; char p1[6]; short s3e; char p2[4]; signed char b44; signed char out; char p3[0x15]; unsigned char b5b; char p4[8]; signed char *t64; char p5[4]; signed char *t6c; char p6[0x10]; };
extern Ch_00867C50 *g_b50ae4_00867C50;
extern signed char g_b50a79_00867C50;
#pragma code_seg(".text$00867C50")
void G192F_00867C50_00867C50(int i)
{
    Ch_00867C50 *c = &g_b50ae4_00867C50[i];
    c->out = (signed char)(c->b44 * c->s3e * c->s36 * g_b50a79_00867C50 / (127 * 127 * 127));
    if (c->t6c) c->out = (signed char)(c->t6c[c->b5b] * c->out / 127);
    if (c->t64) c->out = c->t64[c->out];
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
