struct G146V_007E3ED0 { char *base; int a; int b; };
struct G146L_007E3ED0 { int *p; int a; int b; };
struct G146S_007E3ED0 { char pad0[0x90]; char *arr; char pad1[0xa0 - 0x94]; int *cnt; };
extern char DAT_00abbcf8[];
void __cdecl G146a_0067A660(G146L_007E3ED0 *out, G146V_007E3ED0 *v, int n);
unsigned __cdecl G146b_0067AAF0(char *p, char *name, int z);
void __cdecl G146c_009DD0A0(const char *s);
void __cdecl G146d_0090CF63(int *p);
struct G146T_007E3ED0 { void Do(G146V_007E3ED0 *v, G146S_007E3ED0 *s); };
#pragma code_seg(".text$007E3ED0")
void G146T_007E3ED0::Do(G146V_007E3ED0 *v, G146S_007E3ED0 *s)
{
    G146L_007E3ED0 L;
    L.p = 0; L.a = 0; L.b = 0;
    G146a_0067A660(&L, v, 1);
    int *idx = L.p;
    char *bb = v->base; unsigned bit = G146b_0067AAF0(bb + *idx * 0x14, DAT_00abbcf8, 0);
    unsigned *e = (unsigned *)(s->arr + s->cnt[-1] * 0x7c);
    if (bit >= 7) G146c_009DD0A0("bitset");
    unsigned m = 1 << (bit & 0x1f);
    e[5] = e[5] | m;
    if (bit >= 7) G146c_009DD0A0("bitset");
    e[6] |= m;
    if (L.p) G146d_0090CF63(L.p);
}
#pragma code_seg()
