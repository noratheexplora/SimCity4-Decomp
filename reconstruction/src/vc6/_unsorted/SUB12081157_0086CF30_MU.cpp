// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned short g_rate_b5093a_0086CF30;
void F_870530_0086CF30(int, float);
struct H { unsigned char n; char pad[3]; short ch[1]; };
#pragma code_seg(".text$0086CF30")
void FUN_0086cf30_0086CF30(H *p, int x)
{
    int r = g_rate_b5093a_0086CF30;
    float f = (float)x / ((float)r * 0.5f);
    for (int i = 0; i < p->n; i++) F_870530_0086CF30(p->ch[i], f);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
