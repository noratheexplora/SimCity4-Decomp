struct G126E_0081AC20 { void *a; int p1; int p2; void *c; int p4; int p5; };
void G126F_0081a880(G126E_0081AC20 *first, G126E_0081AC20 *last, G126E_0081AC20 *dest, void *tag, int z);
void G126F_0090cf63(void *p);
inline void G126D_0081AC20(G126E_0081AC20 *p) {
    if (p->c) G126F_0090cf63(p->c);
    void *a = p->a;
    if (a) G126F_0090cf63(a);
}
struct G126T_0081AC20 {
  G126E_0081AC20 *begin;
  G126E_0081AC20 *end;
  G126E_0081AC20 *Fn_0081AC20(G126E_0081AC20 *pos);
};
#pragma code_seg(".text$0081AC20")
G126E_0081AC20 *G126T_0081AC20::Fn_0081AC20(G126E_0081AC20 *pos)
{
    char tag;
    G126E_0081AC20 *e = end;
    if (pos + 1 != e)
        G126F_0081a880(pos + 1, e, pos, &tag, 0);
    --end;
    G126D_0081AC20(end);
    return pos;
}
#pragma code_seg()
