// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern const float DAT_00a81228_0086F3D0;
extern const float DAT_00aa6e60_0086F3D0;
struct O { char pad[0x20]; float f[2]; };
struct I { int a, b, c; };
#pragma code_seg(".text$0086F3D0")
void __cdecl F_0086F3D0(O *o, I *i)
{
    o->f[1] = (float)((double)i->a * 2 / i->b);
    o->f[0] = DAT_00a81228_0086F3D0 - o->f[1];
    o->f[1] = i->c * o->f[1] * DAT_00aa6e60_0086F3D0;
    o->f[0] = i->c * o->f[0] * DAT_00aa6e60_0086F3D0;
}
#pragma code_seg()
