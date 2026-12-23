//@@block 00633C10
struct Nb844 { unsigned w; void SetEdgeCondition(bool dir, unsigned char c); };
struct CI844 { int x, z; char pad[0x10]; Nb844 nb[4]; char p28[0x53 - 0x28]; char b53; void Recompute(); };
struct HN844 { HN844 *next; unsigned key; };
struct HM844 { int f; HN844 **b, **e; };
struct NT844 {
    CI844 *GetCellInfo(unsigned key);
    char F(CI844 *ci, int layer, HM844 *hm, char apply);
};
extern int DAT_00aa8a08[];
extern int DAT_00aa89f8[];
#define EDGE(w, d) ((unsigned char)((w) >> (((d) & 3) * 8)) & 3)
#pragma code_seg(".text$00633C10")
char NT844::F(CI844 *ci, int layer, HM844 *hm, char apply)
{
    Nb844 *pe = &ci->nb[layer];
    for (int j = -1; j + 1 < 4; j++)
    {
        unsigned w = pe->w;
        unsigned char e = (unsigned char)(w >> ((j + 1) * 8)) & 3;
        if (!e)
        {
            continue;
        }
        int prv = (j - 1) & 3;
        unsigned char code;
        if (e & 1)
        {
            unsigned char p = (unsigned char)(w >> (prv * 8)) & 3;
            bool ok = p != 0;
            if (ok && ((p ^ e) & 3) == 0 && (int)(e & 3) == 4 - (int)((w >> ((j & 3) * 8)) & 3))
            {
                ok = false;
            }
            unsigned char b = (unsigned char)(w >> ((((e == 1) ? j - 2 : j) & 3) * 8)) & 3;
            unsigned c2 = (b == 2 || (int)b + (int)e == 4);
            if (!ok)
            {
                continue;
            }
            code = (unsigned char)((c2 ? 1 : 0) + 1);
        }
        else
        {
            int m = 0;
            if ((e & 3) != 2)
            {
                continue;
            }
            if ((w >> (prv * 8)) & 3)
            {
                m = 1;
            }
            if (((w >> ((j & 3) * 8)) & 3) == 1)
            {
                m |= 2;
            }
            if (((w >> (((j - 2) & 3) * 8)) & 3) == 3)
            {
                m |= 4;
            }
            if (m == 1 || m == 0)
            {
                continue;
            }
            code = (unsigned char)m;
        }
        unsigned key = ((DAT_00aa8a08[j + 1] + ci->z) << 16) + DAT_00aa89f8[j + 1] + ci->x;
        unsigned char cc = (unsigned char)((code << 3) | e);
        if (apply)
        {
            if (ci->b53)
            {
                return 0;
            }
            pe->SetEdgeCondition(j + 1, cc);
            ci->Recompute();
        }
        HN844 *n = hm->b[key % (unsigned)(hm->e - hm->b)];
        while (n && n->key != key)
        {
            n = n->next;
        }
        if (n)
        {
            CI844 *o = GetCellInfo(key);
            if (o)
            {
                o->nb[layer].SetEdgeCondition(prv, cc);
                o->Recompute();
            }
        }
        else
        {
            CI844 *o = GetCellInfo(key);
            if (o && o->b53)
            {
                return 0;
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 00633C10
