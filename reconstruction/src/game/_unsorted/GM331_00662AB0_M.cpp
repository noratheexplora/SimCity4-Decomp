struct G331A_00662AB0 { void Sub(void *a, int b, int c, void *d); };
struct G331I_00662AB0 { virtual void v0(); virtual void v1(); };
extern void *PTR_FUN_00a80810;
struct G331B_00662AB0 { void *vt; int pad[3]; int f10; G331I_00662AB0 *f14; };
#pragma code_seg(".text$00662AB0")
G331B_00662AB0 *__fastcall FUN_00662ab0(G331B_00662AB0 *self, int _edx, G331B_00662AB0 *src)
{
    void *a = src ? (char *)src + 4 : 0;
    G331B_00662AB0 *p = src;
    ((G331A_00662AB0 *)((char *)self + 4))->Sub(a, 0, -1, &src);
    self->vt = &PTR_FUN_00a80810;
    self->f10 = 0;
    self->f14 = p->f14;
    return self;
}
#pragma code_seg()
