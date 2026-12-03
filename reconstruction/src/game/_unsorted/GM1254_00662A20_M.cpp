//@@block 00662A20
struct gm1254_A662 { void Sub(void *a, int b, int c, void *d); };
extern void *PTR_FUN_00a80810;
struct gm1254_B662 { void *vt; int pad[3]; int f10; int f14; };
#pragma code_seg(".text$00662A20")
gm1254_B662 *__fastcall FUN_00662a20(gm1254_B662 *self, int _edx, char *src, int *p3)
{
    void *a = src ? src + 4 : 0;
    ((gm1254_A662 *)((char *)self + 4))->Sub(a, 0, -1, &src);
    self->vt = &PTR_FUN_00a80810;
    self->f10 = 0;
    self->f14 = *p3;
    return self;
}
#pragma code_seg()

