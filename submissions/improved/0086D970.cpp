// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Dr9 { char p0[0xc8]; int h; char p1[0xfc - 0xcc]; int (*getpos)(int h); char p2[4]; };
extern Dr9 *g_b50900;
#pragma code_seg(".text$0086D970")
int G20GetCurFrame(int i)
{
    return g_b50900[i].getpos(g_b50900[i].h);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0086D970
