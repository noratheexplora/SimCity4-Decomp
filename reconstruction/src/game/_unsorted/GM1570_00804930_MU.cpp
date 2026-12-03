//@@block 00804930
typedef unsigned short ushort;
struct gm299Vec_00804930_00804930 { void Free_614380(void *p, int n); };
struct gm299Obj_00804930_00804930 {  ushort *b; char p1[4]; ushort *e;  ushort rc; };
void __cdecl gm299Del_800EC0_00804930(void *p, int n);
#pragma code_seg(".text$00804930")
gm299Obj_00804930_00804930 **gm299X_00804930_00804930(gm299Obj_00804930_00804930 **first, gm299Obj_00804930_00804930 **end, gm299Obj_00804930_00804930 **d)
{
    int n = end - first;
    for (; n > 0; n--) {
        --end;
        --d;
        if (end != d) {
            gm299Obj_00804930_00804930 *s = *end;
            gm299Obj_00804930_00804930 *o = *d;
            if (s != o) {
                if (s != 0) s->rc = s->rc + 1;
                *d = s;
                if (o != 0) {
                    if (o->rc > 1) {
                        o->rc = o->rc - 1;
                    } else {
                        if (o->b != 0) ((gm299Vec_00804930_00804930 *)&o->e)->Free_614380(o->b, o->e - o->b);
                        gm299Del_800EC0_00804930(o, 0x10);
                    }
                }
            }
        }
    }
    return d;
}
#pragma code_seg()




