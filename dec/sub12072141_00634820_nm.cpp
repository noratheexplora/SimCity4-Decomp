//@@block 00634820
typedef unsigned uint;
struct HNode { HNode* next; uint key; };
struct HTab { int p; HNode** b; HNode** e; };
struct HIter { HNode* node; HTab* tab; };
struct Cells { void FUN_004b0390(HIter*); };
struct Info {
    char p0[8];
    uint m8;
    char pc[0xc];
    uint edges[14];
    char m50;
    char p51[5];
    char m56;
    char p57[0x61];
    int mb8;
    void FUN_00647830();
};
struct Rec { int a, b, c; Rec() {} Rec(int x, int y, unsigned char z) : a(x), b(y), c(z) {} };
struct RecVec {
    Rec* b; Rec* e; Rec* c;
    void FUN_00626240(Rec*, const Rec*, void*, int, int);
    __forceinline void push_back(const Rec& r, void* d) {
        Rec* p = e;
        if (p != c) {
            if (p)
                *p = r;
            e++;
        } else {
            FUN_00626240(p, &r, d, 1, 1);
        }
    }
};
struct UVec {
    uint* b; uint* e; uint* c;
    void FUN_0051ca60(uint*, const uint*, void*, int, int);
};
struct MNode { MNode* next; uint a; uint b; int v; char f; };
struct MVal { char p[0xe]; MNode** bb; MNode** be; };
struct Key { int a, b; };
struct TypeMap { MVal* end; MVal* FUN_00695f70(Key*); };
extern TypeMap g_b460dc;
struct Entry { char p0[0xfc]; uint mfc; char p100[0x14]; };
extern Entry g_b452c8[];
extern uint g_aa89c4[13];
extern int g_aa8a18[];
int __cdecl FUN_00623e60(uint);
struct Tool {
    char p0[8];
    RecVec m8;
    char p14[0x84];
    RecVec m98;
    Info* FUN_00633220(int);
    void Solve(Cells* cells, UVec* out, int type);
};
#pragma code_seg(".text$00634820")
void Tool::Solve(Cells* cells, UVec* out, int type)
{
    HIter it;
    Key k1, k2;
    MVal* f1;
    MVal* f2;
    MVal** fp;
    cells->FUN_004b0390(&it);
    if (it.node == 0)
    {
        return;
    }
    {
        Rec r1;
        do
        {
            int key = it.node->key;
            Info* info = FUN_00633220(key);
            uint mask = info->m8;
            uint rest = (mask - 1) & mask;
            int a, b;
            if (!rest)
            {
                goto next;
            }
            uint low = rest ^ mask;
            for (;;)
            {
                a = FUN_00623e60(low);
                uint rem = (rest - 1) & rest;
                if (rem)
                {
                    rest ^= rem;
                }
                b = FUN_00623e60(rest);
                if (!rem)
                {
                    break;
                }
                int types[3];
                uint edges[3];
                types[0] = a;
                types[1] = b;
                {
                    int c = FUN_00623e60(rem);
                    types[2] = c;
                    edges[0] = info->edges[a];
                    edges[1] = info->edges[b];
                    edges[2] = info->edges[c];
                }
                {
                    int i = 0, ti;
                    for (;;)
                    {
                        if (i >= 3)
                        {
                            goto next;
                        }
                        ti = types[i];
                        int j = 0;
                        i++;
                        do
                        {
                            int tj = types[j];
                            int pj = g_aa8a18[tj];
                            int pi = g_aa8a18[ti];
                            if (pi < pj || (pi == pj && ti != type && tj == type))
                            {
                                uint ei = edges[i];
                                uint m = (((ei >> 1) | ei) & 0x1010101) * 3;
                                if (((edges[j] ^ ei) & m) == 0)
                                {
                                    int fi = !(g_aa89c4[ti] & 0x304);
                                    int fj = !(g_aa89c4[tj] & 0x304);
                                    if (fi == fj)
                                    {
                                        goto remove;
                                    }
                                }
                            }
                            j++;
                        }
                        while (j < 3);
                    }
                    remove:
                    info->m8 &= ~g_aa89c4[ti];
                    info->edges[ti] = 0;
                    info->FUN_00647830();
                    if (ti == 10)
                    {
                        info->m50 = 0;
                    }
                }
                mask = info->m8;
                rest = (mask - 1) & mask;
                low = rest ^ mask;
                if (!rest)
                {
                    goto next;
                }
            }
            if (info->m56)
            {
                goto next;
            }
            {
                int pb = g_aa8a18[b];
                if (g_aa8a18[a] >= pb)
                {
                    if (g_aa8a18[a] != pb || a == type || b != type == 0)
                    {
                        int t = a;
                        a = b;
                        b = t;
                        uint u = low;
                        low = rest;
                        rest = u;
                    }
                }
            }
            {
                uint ea = info->edges[a];
                uint eb = info->edges[b];
                uint m = (((eb >> 1) | eb) & 0x1010101) * 3;
                if (((eb ^ ea) & m) == 0)
                {
                    if (!(g_b452c8[a].mfc & (1 << b)))
                    {
                        goto next;
                    }
                    info->edges[b] = 0;
                    info->FUN_00647830();
                    info->m8 = low;
                    if (b == 10)
                    {
                        info->m50 = 0;
                    }
                    goto next;
                }
                {
                    int fa = !(low & 0x304);
                    int fb = !(rest & 0x304);
                    if (fa == fb)
                    {
                        if ((ea & 3) == (eb & 3) && (eb & 3))
                        {
                            eb &= 0xffffff00;
                        }
                        if ((ea & 0x300) == (eb & 0x300) && (eb & 0x300))
                        {
                            eb &= 0xffff00ff;
                        }
                        if ((ea & 0x30000) == (eb & 0x30000) && (eb & 0x30000))
                        {
                            eb &= 0xff00ffff;
                        }
                        if ((ea & 0x3000000) == (eb & 0x3000000) && (eb & 0x3000000))
                        {
                            eb &= 0xffffff;
                        }
                        info->edges[b] = eb;
                        info->FUN_00647830();
                        if (b == 10)
                        {
                            info->m50 &= (char)((((eb & 0x3030303) + 0x3030303) & 0x4040404) * 0xc30c30 >> 24);
                        }
                    }
                }
                {
                    uint acc = 0;
                    for (int i = 0; i < 13; i++)
                    {
                        if (g_aa89c4[i] & 0x849)
                        {
                            acc |= info->edges[i];
                        }
                    }
                    info->m50 &= ~(char)((((acc & 0x3030303) + 0x3030303) & 0x4040404) * 0xc30c30 >> 24);
                }
                if (a < b)
                {
                    k1.a = a;
                    k1.b = b;
                    f1 = g_b460dc.FUN_00695f70(&k1);
                    fp = &f1;
                }
                else
                {
                    k2.b = a;
                    k2.a = b;
                    f2 = g_b460dc.FUN_00695f70(&k2);
                    fp = &f2;
                }
                {
                    MVal* mv = *fp;
                    if (g_b460dc.end == mv)
                    {
                        goto next;
                    }
                    uint hi = ea, lo = eb;
                    if (a >= b)
                    {
                        hi = eb;
                        lo = ea;
                    }
                    MNode* n = mv->bb[(lo + hi * 2) % (uint)(mv->be - mv->bb)];
                    if (!n)
                    {
                        goto next;
                    }
                    do
                    {
                        if (n->a == hi && n->b == lo)
                        {
                            goto found;
                        }
                        n = n->next;
                    }
                    while (n);
                    goto next;
                    found:
                    if (!n)
                    {
                        goto next;
                    }
                    {
                        int v = n->v;
                        *(char*)&r1.b = n->f;
                        r1.c = key;
                        info->mb8 = m98.e - m98.b;
                        r1.a = v;
                        m98.push_back(r1, &type);
                    }
                    {
                        uint kk = key;
                        uint* e = out->e;
                        if (e != out->c)
                        {
                            if (e)
                            {
                                *e = kk;
                            }
                            out->e++;
                        }
                        else
                        {
                            out->FUN_0051ca60(e, &kk, &type, 1, 1);
                        }
                    }
                    int a_305 = (uint)key & 0xffff;
                    m8.push_back(Rec(a_305, (uint)key >> 16, mask), &type);
                }
            }
            next:
            {
                HNode* nx = it.node->next;
                if (it.node->next)
                {
                    it.node = nx;
                }
                else
                {
                    HTab* t = it.tab;
                    HNode** ne1 = t->b;
                    uint idx = it.node->key % (uint)(t->e - ne1);
                    HNode* r = 0;
                    it.node = r;
                    while (++idx < (t->e - ne1))
                    {
                        if (r)
                        {
                            break;
                        }
                        HNode** c_723 = *(HNode** *)&t->b;
                        r = c_723[idx];
                    }
                }
            }
        }
        while (it.node);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00634820
// cleaner: volatile removed (automatic)
