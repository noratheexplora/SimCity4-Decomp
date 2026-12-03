struct G152V_007E3F90 { char *base; int a; int b; };
struct G152L_007E3F90 { int *p; int a; int b; };
struct G152S_007E3F90 { char pad0[0x90]; char *arr; char pad1[0xa0 - 0x94]; int *cnt; };
extern char DAT_00abbcf8[];
void __cdecl G152a_0067A660(G152L_007E3F90 *out, G152V_007E3F90 *v, int n);
unsigned __cdecl G152b_0067AAF0(char *p, char *name, int z);
void __cdecl G152c_009DD0A0(const char *s);
void __cdecl G152d_0090CF63(int *p);
struct G152T_007E3F90 { void Do(G152V_007E3F90 *v, G152S_007E3F90 *s); };
#pragma code_seg(".text$007E3F90")
void G152T_007E3F90::Do(G152V_007E3F90 *v, G152S_007E3F90 *s)
{
    G152L_007E3F90 L;
    L.p = 0; L.a = 0; L.b = 0;
    G152a_0067A660(&L, v, 1);
    int *idx = L.p;
    char *bb = v->base; unsigned bit = G152b_0067AAF0(bb + *idx * 0x14, DAT_00abbcf8, 0);
    unsigned *e = (unsigned *)(s->arr + s->cnt[-1] * 0x7c);
    if (bit >= 7) G152c_009DD0A0("bitset");
    unsigned m = 1 << (bit & 0x1f);
    e[5] = e[5] & ~m;
    if (bit >= 7) G152c_009DD0A0("bitset");
    e[6] |= m;
    if (L.p) G152d_0090CF63(L.p);
}
#pragma code_seg()
