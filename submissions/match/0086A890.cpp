// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Sl { int f0; int p4; int x8; int xc; int x10; short w14; char b16; char b17; };
extern int g_b50fe0;
extern Sl g_b51038[];
int allochardwareslot_0086A980();
int Start_869b80(int slot);
#pragma code_seg(".text$0086A890")
int G149Create_0086A890(char a, short b, int c, int d, int e, int f)
{
    if (!g_b50fe0) return 0;
    int slot = allochardwareslot_0086A980();
    if (slot <= 0) return 0;
    Sl *s = &g_b51038[slot];
    s->b16 = a; s->w14 = b; s->x8 = c; s->xc = d; s->b17 = 8; s->x10 = e; s->f0 = f;
    int r = Start_869b80(slot);
    if (r <= 0) s->f0 = 0;
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
