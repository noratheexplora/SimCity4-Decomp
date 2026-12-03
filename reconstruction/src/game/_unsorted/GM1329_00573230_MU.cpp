//@@block 00573230
struct G321I_00573230 { virtual void d0_00573230(); virtual void d1_00573230(); virtual void Release(); };
struct G321E_00573230 { G321I_00573230 *a, *b, *c; int pad[0x18 - 3 + 0]; };
void __cdecl G321Free_00573230(void *p);
struct G1329RP_00573230_00573230 { G321I_00573230 *p; ~G1329RP_00573230_00573230() { if (p) p->Release(); } };
struct G1329Vec_00573230_00573230 { void *s, *f, *e; ~G1329Vec_00573230_00573230() { if (s) G321Free_00573230(s); } };
struct G321Ex_00573230 { G1329RP_00573230_00573230 a, b, c; int p3[5]; G1329Vec_00573230_00573230 v20; G1329Vec_00573230_00573230 v2c; int p38; };
void __cdecl G321F_00573230(G321Ex_00573230 *first, G321Ex_00573230 *last, G321Ex_00573230 *dest, void *tag, int z);
inline void G321D_00573230(G321Ex_00573230 *p) { p->~G321Ex_00573230(); }
struct G321T_00573230 {
  G321Ex_00573230 *begin;
  G321Ex_00573230 *end;
  G321Ex_00573230 *Fn(G321Ex_00573230 *pos);
};
#pragma code_seg(".text$00573230")
G321Ex_00573230 *G321T_00573230::Fn(G321Ex_00573230 *pos)
{
    char tag;
    G321Ex_00573230 *e = end;
    if (pos + 1 != e)
        G321F_00573230(pos + 1, e, pos, &tag, 0);
    --end;
    G321D_00573230(end);
    return pos;
}
#pragma code_seg()











