struct G290A_00680DE0 { void Sub(void *a, int b, int c, void *d); };
struct G290I_00680DE0 { virtual void v0(); virtual void v1(); };
extern void *PTR_FUN_00a80810;
struct G290B_00680DE0 { void *vt; int pad[3]; int f10; G290I_00680DE0 *f14; };
#pragma code_seg(".text$00680DE0")
G290B_00680DE0 *__fastcall FUN_00680de0(G290B_00680DE0 *self, int _edx, G290B_00680DE0 *src)
{
    void *a = src ? (char *)src + 4 : 0;
    G290B_00680DE0 *p = src;
    ((G290A_00680DE0 *)((char *)self + 4))->Sub(a, 0, -1, &src);
    self->vt = &PTR_FUN_00a80810;
    self->f10 = 0;
    G290I_00680DE0 *o = p->f14;
    self->f14 = o;
    G290I_00680DE0 * c_38 = o;
    if (!c_38)
    {
        return self;
    }
    c_38->v1();
    return self;
}
#pragma code_seg()
