struct G325S_00627220_0062C510_0062C510 { int x[3]; void Assign_0050DB90(const G325S_00627220_0062C510_0062C510 &o); };
struct G325E_00627220_0062C510_0062C510 { int a[6]; char c; char pad[3]; G325S_00627220_0062C510_0062C510 s; };
#pragma code_seg(".text$0062C510")
G325E_00627220_0062C510_0062C510 *G325Copy_00627220_0062C510_0062C510(const G325E_00627220_0062C510_0062C510 *first, const G325E_00627220_0062C510_0062C510 *last, G325E_00627220_0062C510_0062C510 *dst)
{
    for (int n = last - first; n > 0; --n) {
        dst->a[0]=first->a[0];dst->a[1]=first->a[1];dst->a[2]=first->a[2];dst->a[3]=first->a[3];dst->a[4]=first->a[4];dst->a[5]=first->a[5];dst->c=first->c;
        dst->s.Assign_0050DB90(first->s);
        ++first; ++dst;
    }
    return dst;
}
