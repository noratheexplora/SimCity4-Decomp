template<int N> struct Idx_006EAE20 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_006EAE20<N>) = 0; };
template<> struct Fill<0> { virtual void f(Idx_006EAE20<0>) = 0; };
struct G142R_006EAE20_006EAE20 { unsigned x0, y0, x1, y1; };
struct G142Map_006EAE20_006EAE20 : Fill<92> { virtual unsigned W() = 0; virtual unsigned H() = 0; };
struct G142_006EAE20_006EAE20 {
    char pad[0x18]; G142Map_006EAE20_006EAE20 *map; char pad2[0x2b0 - 0x1c]; unsigned margin;
    void Expand(G142R_006EAE20_006EAE20 *r);
};
#pragma code_seg(".text$006EAE20")
void G142_006EAE20_006EAE20::Expand(G142R_006EAE20_006EAE20 *r)
{
    if (r->x0 > margin) r->x0 -= margin; else r->x0 = 0;
    if (r->y0 > margin) r->y0 -= margin; else r->y0 = 0;
    if (r->x1 + margin < map->W()) r->x1 += margin; else r->x1 = map->W() - 1;
    if (r->y1 + margin < map->H()) r->y1 += margin; else r->y1 = map->H() - 1;
}
#pragma code_seg()
