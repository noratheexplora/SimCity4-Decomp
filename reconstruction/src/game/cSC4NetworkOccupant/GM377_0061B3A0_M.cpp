struct Pk61_0061B3A0 { char pad[0xc]; char b[0x1c]; float m; };
struct A61_0061B3A0 { int x; float y; int z; };
struct B61_0061B3A0 { int x, y, z; };
unsigned char __cdecl FUN_005d6580(Pk61_0061B3A0 *, void *, void *, void *, void *);
float __cdecl FUN_005d7660(Pk61_0061B3A0 *, void *);
struct N61_0061B3A0 { bool Pick(Pk61_0061B3A0 *p); };
#pragma code_seg(".text$0061B3A0")
bool N61_0061B3A0::Pick(Pk61_0061B3A0 *p)
{
    int *q = (int *)this;
    A61_0061B3A0 a; B61_0061B3A0 b; float t[3];
    b.x = q[-22]; b.y = q[-21]; b.z = q[-20];
    a.x = q[-19]; a.y = *(float *)&q[-18] + 0.1f; a.z = q[-17];
    if (FUN_005d6580(p, (char *)p + 0xc, &b, &a, t)) {
        float r = FUN_005d7660(p, t);
        if (r <= p->m) { p->m = r; return true; }
    }
    return false;
}
#pragma code_seg()
