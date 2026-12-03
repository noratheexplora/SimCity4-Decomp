struct G291B_00692E20 { char pad[12]; void Init_004089B0(G291B_00692E20 *p, unsigned a, unsigned b, void *r); };
struct G291W_00692E20 { void *vt; };
struct G291I_00692E20 : G291W_00692E20, G291B_00692E20 { int f10; int f14; int f18; int f1c; int f20; };
struct G291O_00692E20 { int a; G291I_00692E20 in;
  G291O_00692E20 *Copy_00692E20(G291O_00692E20 *s); };
extern void *PTR_00a80810;
#pragma code_seg(".text$00692E20")
G291O_00692E20 *G291O_00692E20::Copy_00692E20(G291O_00692E20 *s)
{
    G291O_00692E20 *src = s;
    a = s->a;
    G291I_00692E20 *si = (G291I_00692E20 *)((char *)s + 4);
    ((G291B_00692E20 *)((char *)this + 8))->Init_004089B0(si, 0, (unsigned)-1, &s);
    in.vt = &PTR_00a80810;
    in.f10 = 0;
    in.f14 = src->in.f14;
    in.f18 = src->in.f18;
    in.f1c = src->in.f1c;
    in.f20 = src->in.f20;
    return this;
}
#pragma code_seg()
