//@@block 00804840
typedef unsigned short ushort;
struct gm299Vec { void Free_614380(void *p, int n); };
struct gm299Obj { ushort *b; char p1[4]; ushort *e; ushort rc; };
void __cdecl gm299Del_800EC0(void *p, int n);
#pragma code_seg(".text$00804840")
gm299Obj **gm299X_00804840(gm299Obj **a, gm299Obj **end, gm299Obj **d)
{
    int n = end - a;
    for (; n > 0; n--) {
        if (a != d) {
            gm299Obj *s = *a;
            gm299Obj *o = *d;
            if (s != o) {
                if (s != 0) s->rc = s->rc + 1;
                *d = s;
                if (o != 0) {
                    if (o->rc > 1) {
                        o->rc = o->rc - 1;
                    } else {
                        if (o->b != 0) ((gm299Vec *)&o->e)->Free_614380(o->b, o->e - o->b);
                        gm299Del_800EC0(o, 0x10);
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





