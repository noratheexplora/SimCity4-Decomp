struct E759680_00759680 { char d[0x80]; void Copy(const E759680_00759680 *s); void Assign(const E759680_00759680 *s); };
struct Al759680_00759680 { char c; };
void __cdecl CopyBack752DE0(E759680_00759680 *pos, E759680_00759680 *s, E759680_00759680 *l, Al759680_00759680 *a, int z);
struct V759680_00759680 {
    E759680_00759680 *b; E759680_00759680 *e; E759680_00759680 *c;
    void Grow(E759680_00759680 *pos, const E759680_00759680 *v, Al759680_00759680 *a, int one, int z);
    E759680_00759680 *Ins(E759680_00759680 *pos, const E759680_00759680 *v);
};
#pragma code_seg(".text$00759680")
E759680_00759680 *V759680_00759680::Ins(E759680_00759680 *pos, const E759680_00759680 *v)
{
    int idx = pos - b;
    Al759680_00759680 al;
    if (e != c) {
        if (pos == e) {
            if (e) e->Copy(v);
            e++;
        } else {
            if (e) e->Copy(e - 1);
            e++;
            E759680_00759680 tmp;
            tmp.Copy(v);
            CopyBack752DE0(pos, e - 2, e - 1, &al, 0);
            pos->Assign(&tmp);
        }
    } else {
        Grow(pos, v, &al, 1, 0);
    }
    return b + idx;
}
#pragma code_seg()
