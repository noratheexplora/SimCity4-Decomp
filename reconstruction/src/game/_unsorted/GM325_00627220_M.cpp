struct G325S_00627220 { int x[3]; void Assign_0050DB90(const G325S_00627220 &o); };
struct G325E_00627220 { int a[7]; G325S_00627220 s; };
#pragma code_seg(".text$00627220")
G325E_00627220 *G325Copy_00627220(const G325E_00627220 *first, const G325E_00627220 *last, G325E_00627220 *dst)
{
    for (int n = last - first; n > 0; --n) {
        for (int i = 0; i < 7; i++) dst->a[i] = first->a[i];
        dst->s.Assign_0050DB90(first->s);
        ++first; ++dst;
    }
    return dst;
}
#pragma code_seg()
