//@@block 0081DC10
struct G1271_S81D { char pad[12]; void Init_004089B0(G1271_S81D *p, unsigned a, unsigned b, void *r); };
struct G1271_W81D { void *vt; };
struct G1271_R81D { int a, b, c; };
struct G1271_C81D : G1271_W81D, G1271_S81D { int f10; G1271_R81D r; };
extern void *PTR_FUN_00a80810;
#pragma code_seg(".text$0081DC10")
G1271_C81D *__fastcall FUN_0081dc10(G1271_C81D *self, int _edx, G1271_C81D *src)
{
    G1271_S81D *a = src;
    G1271_C81D *p = src;
    ((G1271_S81D *)((char *)self + 4))->Init_004089B0(a, 0, (unsigned)-1, &src);
    self->vt = &PTR_FUN_00a80810;
    self->f10 = 0;
    self->r = p->r;
    return self;
}
#pragma code_seg()
