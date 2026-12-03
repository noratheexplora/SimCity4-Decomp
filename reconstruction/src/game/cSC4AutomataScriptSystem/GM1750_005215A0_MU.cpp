struct E412a_005215A0 { int a; float f; int b; unsigned k; char pad[0x7c - 16]; void assign(const E412a_005215A0 *s); ~E412a_005215A0(); };
#pragma code_seg(".text$005215A0")
void F412a_005215A0(E412a_005215A0 *base, int hole, int top, E412a_005215A0 val)
{
    int parent = (hole - 1) / 2;
    if (hole > top) {
        unsigned k = val.k;
        do {
            if (!(base[parent].f < val.f || base[parent].k > k))
                break;
            base[hole].assign(&base[parent]);
            hole = parent;
            parent = (hole - 1) / 2;
        } while (hole > top);
    }
    base[hole].assign(&val);
}
#pragma code_seg()
