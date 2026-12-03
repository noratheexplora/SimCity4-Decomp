struct Pk_005F4DF0 { char pad[0xc]; char b[0x1c]; float m; };
struct V3_005F4DF0 { int x, y, z; };
unsigned char __cdecl FUN_005d6580(Pk_005F4DF0 *, void *, void *, void *, void *);
float __cdecl FUN_005d7660(Pk_005F4DF0 *, void *);
struct N5f_005F4DF0 { bool Pick(Pk_005F4DF0 *p); };
#pragma code_seg(".text$005F4DF0")
bool N5f_005F4DF0::Pick(Pk_005F4DF0 *p)
{
    int i = 0;
    char *pb = (char *)p + 0xc;
    int *q = (int *)((char *)this - 0x468);
    do {
        V3_005F4DF0 a, b;
        char t[12];
        a.x = q[-2]; a.y = q[-1]; a.z = q[0];
        b.x = q[1]; b.y = q[2]; b.z = q[3];
        if (FUN_005d6580(p, pb, &a, &b, t)) {
            float r = FUN_005d7660(p, t);
            if (r <= p->m) { p->m = r; return true; }
        }
        i++;
        q += 6;
    } while (i < 2);
    return false;
}
#pragma code_seg()

