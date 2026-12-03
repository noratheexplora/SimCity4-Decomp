struct G334B_004B6100 { char pad[12]; void Init_004089B0(G334B_004B6100 *p, unsigned a, unsigned b, void *r); };
struct G334W_004B6100 { void *vt; };
struct G334I_004B6100 : G334W_004B6100, G334B_004B6100 { int f10; };
struct G334O_004B6100 { int a; G334I_004B6100 in;
  G334O_004B6100 *Copy_004B6100(G334O_004B6100 *s); };
extern void *PTR_00a80810;
#pragma code_seg(".text$004B6100")
G334O_004B6100 *G334O_004B6100::Copy_004B6100(G334O_004B6100 *s)
{
    a = s->a;
    G334I_004B6100 *si = (G334I_004B6100 *)((char *)s + 4);
    ((G334B_004B6100 *)((char *)this + 8))->Init_004089B0(si, 0, (unsigned)-1, &s);
    in.vt = &PTR_00a80810;
    in.f10 = 0;
    return this;
}
#pragma code_seg()
