struct P_4BC3B0 { int a, b; };
struct Tag_4BC3B0 {};
struct Vec_4BC3B0 {
	P_4BC3B0 *s; P_4BC3B0 *f; P_4BC3B0 *e;
	void Ovf(P_4BC3B0 *pos, const P_4BC3B0 &x, const Tag_4BC3B0 &tg, unsigned n, bool atEnd);
};
struct R_4BC3B0 { P_4BC3B0 *first; P_4BC3B0 *last; };
struct C_4BC3B0 { char pad[0x10]; Vec_4BC3B0 v; void AddAll(R_4BC3B0 *r); };
#pragma code_seg(".text$004BC3B0")
void C_4BC3B0::AddAll(R_4BC3B0 *r)
{
    P_4BC3B0 c_38;
    P_4BC3B0 *p = r->first;
    if (p != r->last)
    {
        Vec_4BC3B0 *vp = &v;
        do
        {
            {
                P_4BC3B0 t = *p;
                if (vp->f != vp->e)
                {
                    if (vp->f)
                    {
                        *vp->f = t;
                    }
                    vp->f++;
                }
                else
                {
                    Tag_4BC3B0 tg;
                    P_4BC3B0 * a_2 = vp->f;
                    c_38 = t;
                    vp->Ovf(a_2, c_38, tg, 1, true);
                }
            }
            p++;
        }
        while (p != r->last);
    }
}
#pragma code_seg()
