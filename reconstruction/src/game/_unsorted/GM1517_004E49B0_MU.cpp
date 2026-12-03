//@@block 004E49B0
template <int N> struct Idx_49B0_004E49B0 {};
template <int N> struct Fill_49B0_004E49B0 : Fill_49B0_004E49B0<N - 1> { virtual void f(Idx_49B0_004E49B0<N>) = 0; };
template <> struct Fill_49B0_004E49B0<0> {};
struct BP_49B0_004E49B0 { int kind; int d[15]; BP_49B0_004E49B0(const BP_49B0_004E49B0 &o); ~BP_49B0_004E49B0(); };
struct Occ_49B0_004E49B0 : Fill_49B0_004E49B0<46> { virtual int GetID(int) = 0; };
struct Mgr_49B0_004E49B0 : Fill_49B0_004E49B0<6> { virtual Occ_49B0_004E49B0 *Get(int, int, int) = 0; };
struct Prof_49B0_004E49B0 : Fill_49B0_004E49B0<39> { virtual BP_49B0_004E49B0 *Profile(int) = 0; };
extern Mgr_49B0_004E49B0 *DAT_00b43d08_004E49B0;
extern Prof_49B0_004E49B0 *DAT_00b43d68_004E49B0;
struct Cache_49B0_004E49B0 { void *vt; int x; int z; bool r; bool Test(int px, int pz); };
#pragma code_seg(".text$004E49B0")
bool Cache_49B0_004E49B0::Test(int px, int pz)
{
    if (px == x && pz == z)
        return r;
    Occ_49B0_004E49B0 *o = DAT_00b43d08_004E49B0->Get(px, pz, 0);
    if (o)
    {
        int id = o->GetID(1);
        if (id && DAT_00b43d68_004E49B0)
        {
            BP_49B0_004E49B0 bp_004E49B0(*DAT_00b43d68_004E49B0->Profile(id));
            if (bp_004E49B0.kind == 5)
            {
                x = px;
                z = pz;
                r = true;
                return true;
            }
        }
    }
    x = px;
    z = pz;
    r = false;
    return false;
}
#pragma code_seg()



