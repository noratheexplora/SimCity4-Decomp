//@@block 006383A0
struct Edge63_006383A0 { unsigned v; void Set(int dir, unsigned char val); unsigned Get(int d) const { return v >> (d * 8); } };
struct NCI63_006383A0 { char p[0x17]; Edge63_006383A0 e[8]; void Recompute(); };
struct Grp63_006383A0 { unsigned lo, hi; int x; };
struct Cel63_006383A0 { int x, z; };
struct Tool63_006383A0 {
    char p0[0x54]; Grp63_006383A0 *grp; char p58[8]; Cel63_006383A0 *cells; char p64[8]; char horiz; char p6d[7]; int n74; int n78;
    NCI63_006383A0 *GetCellInfo(unsigned);
};
extern char DAT_00b452e4_006383A0[];
#pragma code_seg(".text$006383A0")
void __fastcall FUN_006383a0_006383A0(Tool63_006383A0 *s, int, int type)
{
    if (*(unsigned *)(DAT_00b452e4_006383A0 + type * 0x114) >= 2)
    {
        int a, b;
        if (s->horiz)
        {
            a = 3;
            b = 1;
        }
        else
        {
            a = 2;
            b = 0;
        }
        int n = s->n78;
        if (n >= s->n74)
        {
            n = s->n74;
        }
        for (int k = 0; k < n; k++)
        {
            for (unsigned i = s->grp[k].lo; i <= s->grp[k].hi; i++)
            {
                {
                    int cx = s->cells[i].x;
                    Cel63_006383A0 *c = &s->cells[i];
                    unsigned a_23 = (c->z << 16) + cx;
                    NCI63_006383A0 *ci = s->GetCellInfo(a_23);
                    if (ci)
                    {
                        if (i < s->grp[k].hi)
                        {
                            Edge63_006383A0 *e = &ci->e[type];
                            e->Set(a, e->Get(a) & ~3u | 4);
                        }
                        if (i > s->grp[k].lo)
                        {
                            Edge63_006383A0 *e = &ci->e[type];
                            e->Set(b, e->Get(b) & ~3u | 4);
                        }
                        ci->Recompute();
                    }
                }

            }
        }
    }
}
#pragma code_seg()

// submitted: wave27-a; model claude-opus-5-5
