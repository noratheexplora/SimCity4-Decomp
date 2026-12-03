void __cdecl Free_0090CF63_00480310(void *p);
struct E_480310_00480310 { char d[0x28]; void *p; char t[8]; void Copy_4788d0(const E_480310_00480310 *s); void Assign_478950(const E_480310_00480310 *s); };
struct Al_480310_00480310 { char c; Al_480310_00480310(){} };
void __cdecl CopyBack_47d790_00480310(E_480310_00480310 *pos, E_480310_00480310 *s, E_480310_00480310 *l, Al_480310_00480310 *a, int z);
struct V_480310_00480310 {
    E_480310_00480310 *b; E_480310_00480310 *e; E_480310_00480310 *c;
    void Grow_479910_00480310(E_480310_00480310 *pos, const E_480310_00480310 *v, Al_480310_00480310 *a, int one, int z);
    E_480310_00480310 *Ins(E_480310_00480310 *pos, const E_480310_00480310 *v);
};
#pragma code_seg(".text$00480310")
E_480310_00480310 *V_480310_00480310::Ins(E_480310_00480310 *pos, const E_480310_00480310 *v)
{
    int idx = pos - b;
    if (e != c) {
        if (pos == e) {
            if (e) e->Copy_4788d0(v);
            e++;
        } else {
            if (e) e->Copy_4788d0(e - 1);
            e++;
            E_480310_00480310 tmp;
            tmp.Copy_4788d0(v);
            { Al_480310_00480310 al; CopyBack_47d790_00480310(pos, e - 2, e - 1, &al, 0); }
            pos->Assign_478950(&tmp);
            if (tmp.p) Free_0090CF63_00480310(tmp.p);
        }
    } else {
        Al_480310_00480310 al2;
        Grow_479910_00480310(pos, v, &al2, 1, 0);
    }
    return b + idx;
}
#pragma code_seg()
