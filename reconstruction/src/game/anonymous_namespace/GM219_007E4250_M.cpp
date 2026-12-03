struct G219V_007E4250 { char *base; int a; int b; };
struct G219L_007E4250 { int *p; int a; int b; };
struct G219E_007E4250 { char b[0x1c]; };
struct G219S_007E4250 { char pad0[0x90]; char *arr; char pad1[0xa0 - 0x94]; int *cnt; char pad2[0xbc - 0xa4]; int q; };
extern char DAT_00a9fcd8[];
extern char DAT_00b024f4[];
void __cdecl G219a_0067A660(G219L_007E4250 *out, G219V_007E4250 *v, int n);
void __cdecl G219b_0067A250(G219E_007E4250 *, char *);
unsigned char __cdecl G219c_007E4050(int q, char *a, char *b, char *c);
void __cdecl G219d_0090CF63(int *p);
void __declspec(noreturn) __stdcall G219t_009EF84F(void *, void *);
struct G219T_007E4250 { void Do(G219V_007E4250 *v, G219S_007E4250 *s); };
#pragma code_seg(".text$007E4250")
void G219T_007E4250::Do(G219V_007E4250 *v, G219S_007E4250 *s)
{
    G219E_007E4250 e;
    G219L_007E4250 L;
    L.p = 0; L.a = 0; L.b = 0;
    G219a_0067A660(&L, v, 2);
    char *b0 = v->base + L.p[0] * 0x14; char *b1 = v->base + L.p[1] * 0x14;
    int *cnt = s->cnt; char *arr = s->arr; int q = s->q;
    if (!G219c_007E4050(q, arr + cnt[-1] * 0x7c + 0x4c, b0, b1)) {
        G219b_0067A250(&e, DAT_00a9fcd8);
        G219t_009EF84F(&e, DAT_00b024f4);
    }
    if (L.p) G219d_0090CF63(L.p);
}
#pragma code_seg()


