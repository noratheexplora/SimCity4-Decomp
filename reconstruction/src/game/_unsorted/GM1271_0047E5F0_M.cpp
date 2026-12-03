//@@block 0047E5F0
struct G1271_A47E { G1271_A47E() {} };
struct G1271_S47E { char pad[12]; void Init_004089B0(G1271_S47E *p, unsigned a, unsigned b, const G1271_A47E &r); };
struct G1271_W47E { void *vt; };
struct G1271_I47E : G1271_W47E, G1271_S47E { int f10; int f14; int f18; };
struct G1271_O47E { int a, b, c, d; G1271_I47E in;
  G1271_O47E *Copy_0047E5F0(G1271_O47E *s); };
extern void *PTR_00a80810;
#pragma code_seg(".text$0047E5F0")
G1271_O47E *G1271_O47E::Copy_0047E5F0(G1271_O47E *s)
{
    a = s->a;
    b = s->b;
    c = s->c;
    d = s->d;
    G1271_I47E *si = (G1271_I47E *)((char *)s + 0x10);
    ((G1271_S47E *)((char *)this + 0x14))->Init_004089B0(si, 0, (unsigned)-1, G1271_A47E());
    in.vt = &PTR_00a80810;
    in.f10 = 0;
    in.f14 = s->in.f14;
    in.f18 = s->in.f18;
    return this;
}
#pragma code_seg()
