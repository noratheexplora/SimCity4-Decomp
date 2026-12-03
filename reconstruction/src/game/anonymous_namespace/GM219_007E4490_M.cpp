struct G219BV_007E4490 { char *base; int a; int b; };
struct G219BL_007E4490 { int *p; int a; int b; };
struct G219BE_007E4490 { char b[0x1c]; };
struct G219BS_007E4490 { char pad0[0xa8]; char *arr; char pad1[0xb4 - 0xac]; int a; int b; int q; };
extern char DAT_00a9fcd8[];
extern char DAT_00b024f4[];
void __cdecl G219Ba_0067A660(G219BL_007E4490 *out, G219BV_007E4490 *v, int n);
void __cdecl G219Bb_0067A250(G219BE_007E4490 *, char *);
unsigned char __cdecl G219Bc_007E4050(int q, char *a, char *b, char *c);
void __cdecl G219Bd_0090CF63(int *p);
void __declspec(noreturn) __stdcall G219Bt_009EF84F(void *, void *);
struct G219BT_007E4490 { void Do(G219BV_007E4490 *v, G219BS_007E4490 *s); };
#pragma code_seg(".text$007E4490")
void G219BT_007E4490::Do(G219BV_007E4490 *v, G219BS_007E4490 *s)
{
    G219BE_007E4490 e;
    G219BL_007E4490 L;
    L.p = 0; L.a = 0; L.b = 0;
    G219Ba_0067A660(&L, v, 2);
    char *b0 = v->base + L.p[0] * 0x14; char *b1 = v->base + L.p[1] * 0x14;
    int a_ = s->a; char *arr = s->arr; int b_ = s->b;
    char *e0 = *(char**)(arr + a_ * 16 + 4) + b_ * 0x24; int q = s->q;
    if (!G219Bc_007E4050(q, e0, b0, b1)) {
        G219Bb_0067A250(&e, DAT_00a9fcd8);
        G219Bt_009EF84F(&e, DAT_00b024f4);
    }
    if (L.p) G219Bd_0090CF63(L.p);
}
#pragma code_seg()




