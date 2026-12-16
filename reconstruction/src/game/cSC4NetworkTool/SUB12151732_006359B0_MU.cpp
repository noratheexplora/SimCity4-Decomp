#include <hash_set>
typedef std::hash_set<unsigned long> CellSet797_006359B0;
struct Nbr797_006359B0 { int v; void Reset(); };
struct Cell797_006359B0 { int p0, p4; unsigned type; char pc[0xc]; Nbr797_006359B0 nb[13]; void Recompute(); };
struct KindRec797_006359B0 { int kind; char pad[0x110]; };
extern unsigned DAT_00aa89c4_006359B0[13];
extern KindRec797_006359B0 DAT_00b452c8_006359B0[13];
struct NTool797_006359B0 {
    void BuildSet_006359B0(CellSet797_006359B0 *src, CellSet797_006359B0 *dst, unsigned pad);
    Cell797_006359B0 *GetCell_006359B0(unsigned long k);
    bool Complex(Cell797_006359B0 *c, int idx, CellSet797_006359B0 *a, bool found);
    bool Simple_006359B0(Cell797_006359B0 *c, int idx, CellSet797_006359B0 *a, bool found);
    void Assign(CellSet797_006359B0 *a, CellSet797_006359B0 *b, bool c);
};
#pragma code_seg(".text$006359B0")
void NTool797_006359B0::Assign(CellSet797_006359B0 *a, CellSet797_006359B0 *b, bool c)
{
    CellSet797_006359B0 t(100);
    BuildSet_006359B0(a, &t, 1);
    if (c)
    {
        CellSet797_006359B0::iterator it;
        for (it = t.begin(); it != t.end(); ++it)
        {
            bool found = a->find(*it) != a->end();
            Cell797_006359B0 *ci = GetCell_006359B0(*it);
            unsigned ty = ci->type;
            if (!(ty & (ty - 1)))
            {
                int idx;
                for (int i = 0; i < 13; i++)
                {
                    if (DAT_00aa89c4_006359B0[i] & ty)
                    {
                        idx = i;
                        break;
                    }
                }
                if (found)
                {
                    ci->nb[idx].Reset();
                    ci->Recompute();
                }
            }
        }
    }
    CellSet797_006359B0::iterator it;
        for (it = t.begin(); it != t.end(); ++it)
    {
        bool found = a->find(*it) != a->end();
        Cell797_006359B0 *ci = GetCell_006359B0(*it);
        unsigned ty = ci->type;
        if (ty & (ty - 1))
            continue;
        int kind = 0;
        int idx;
        for (int i = 0; i < 13; i++)
        {
            if (DAT_00aa89c4_006359B0[i] & ty)
            {
                kind = DAT_00b452c8_006359B0[i].kind;
                idx = i;
                break;
            }
        }
        bool ok;
        switch (kind)
        {
        case 1:
            ok = Simple_006359B0(ci, idx, a, found);
            break;
        case 2:
            ok = Complex(ci, idx, a, found);
            break;
        default:
            continue;
        }
        if (!ok)
        {
            a->erase(*it);
            b->insert(*it);
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
