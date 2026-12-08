//@@block 0072AD00
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj72 { V4 V1 V1 V1 virtual void F1c(int *, int *); };
struct App72 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void F17c(float, float, int *, int *); };
struct Net72 { char p0[2]; unsigned char rot; char p3[0xd]; float x0, z0, x1, z1; char p20[8]; unsigned *conns; };
extern App72 *DAT_00b43cec;
void __cdecl FUN_004bdfd0(int, int, int, int *, int *);
#pragma code_seg(".text$0072AD00")
void __cdecl FUN_0072ad00(Obj72 *o, Net72 *n, int *base, int rot, int *ox, int *oz, unsigned *e1, unsigned *e2, unsigned *e0)
{
    int u, v;
    o->F1c(&u, &v);
    int cx, cz;
    DAT_00b43cec->F17c((n->x1 + n->x0) * 0.5f, (n->z1 + n->z0) * 0.5f, &cx, &cz);
    int rc[4];
    rc[0] = cx;
    rc[1] = cz;
    rc[2] = cx;
    rc[3] = cz;
    int off[2];
    FUN_004bdfd0(rot, u, v, rc, off);
    *e0 = n->conns[0];
    *e1 = n->conns[1];
    *e2 = n->conns[2];
    *ox = off[0] + base[0];
    *oz = off[1] + base[1];
    int r = (n->rot + rot) % 4;
    *e1 = (*e1 >> (32 - (r * 8))) | (*e1 << (r * 8));
    *e2 = (*e2 >> (32 - (r * 8))) | (*e2 << (r * 8));
}
#pragma code_seg()



