// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G65S_0086CEB0_0086CEB0 { unsigned char n; char p[3]; short v[12]; float f; };
void __cdecl G65X_00870470_0086CEB0(int a, int b);
#pragma code_seg(".text$0086CEB0")
void __cdecl F0086CEB0_0086CEB0(G65S_0086CEB0_0086CEB0 *s, int k)
{
    int m = (int)(k * s->f);
    for (int i = 0; i < s->n; i++)
        G65X_00870470_0086CEB0(s->v[i], m);
}
#pragma code_seg()
