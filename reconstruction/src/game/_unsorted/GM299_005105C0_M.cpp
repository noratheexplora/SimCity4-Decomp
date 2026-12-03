typedef unsigned short ushort;
struct gm299Vec_005105C0 { void Free_614380(void *p, int n); };
struct gm299Obj_005105C0 { char p0[8]; char *b; char p1[4]; char *e; char p2[0x18]; ushort rc; };
void __cdecl gm299Del_800EC0(void *p, int n);
#pragma code_seg(".text$005105C0")
gm299Obj_005105C0 **gm299X_005105C0(gm299Obj_005105C0 **a, gm299Obj_005105C0 **end, gm299Obj_005105C0 **d)
{
    int n = end - a;
    for (; n > 0; n--) {
        if (a != d) {
            gm299Obj_005105C0 *s = *a;
            gm299Obj_005105C0 *o = *d;
            if (s != o) {
                if (s != 0) s->rc = s->rc + 1;
                *d = s;
                if (o != 0) {
                    if (o->rc > 1) {
                        o->rc = o->rc - 1;
                    } else {
                        if (o->b != 0) ((gm299Vec_005105C0 *)&o->e)->Free_614380(o->b, o->e - o->b);
                        gm299Del_800EC0(o, 0x30);
                    }
                }
            }
        }
        a++;
        d++;
    }
    return d;
}
#pragma code_seg()
