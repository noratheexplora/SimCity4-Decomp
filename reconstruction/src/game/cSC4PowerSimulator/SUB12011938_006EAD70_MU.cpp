template<int N> struct Idx_006EAD70_006EAD70 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_006EAD70_006EAD70<N>) = 0; };
template<> struct Fill<0> { virtual void f(Idx_006EAD70_006EAD70<0>) = 0; };
struct cISC4SimGrid_006EAD70_006EAD70 : Fill<92> { virtual unsigned GetCellCountX() = 0; virtual unsigned GetCellCountZ() = 0; };
struct cRect_006EAD70_006EAD70 { unsigned x0, z0, x1, z1; };
struct cSC4PowerSimulator_006EAD70_006EAD70 {
    char pad[0x18]; cISC4SimGrid_006EAD70_006EAD70 *grid; char pad2[0x2b0 - 0x1c]; unsigned radius;
    void GetNeighborhoodOfPoint(unsigned x, unsigned z, cRect_006EAD70_006EAD70 *r);
};
#pragma code_seg(".text$006EAD70")
void cSC4PowerSimulator_006EAD70_006EAD70::GetNeighborhoodOfPoint(unsigned x, unsigned z, cRect_006EAD70_006EAD70 *r)
{
    if (x > radius) r->x0 = x - radius; else r->x0 = 0;
    if (z > radius) r->z0 = z - radius; else r->z0 = 0;
    if (x + radius < grid->GetCellCountX()) r->x1 = x + radius; else r->x1 = grid->GetCellCountX() - 1;
    if (z + radius < grid->GetCellCountZ()) r->z1 = z + radius; else r->z1 = grid->GetCellCountZ() - 1;
}
#pragma code_seg()
// submitted: wave8-a; model claude-opus-5-5
