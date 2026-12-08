//@@block 00584740
struct Rb818 { void FUN_005bb9e0(int); };
struct Node818 { Node818* next; unsigned k; int* s; int* f; int pad; int n; };
struct It818 { Node818* n; void* t; };
struct Tbl818 { void FUN_005845d0(It818*); };
struct Dyn818 {
    char pad[0x14];
    Tbl818 t;
    char pad1[12];
    Node818** bs;
    Node818** bf;
    char pad2[0x34 - 0x20];
    Rb818 rb;
    void Deact(int x, int z, int r);
};
#pragma code_seg(".text$00584740")
void Dyn818::Deact(int x, int z, int r)
{
    int zx = 0;
    int dx = x - r;
    int* px = &zx;
    if (dx > -1)
    {
        px = &dx;
    }
    int zz = 0;
    int dz = z - r;
    int* pz = &zz;
    dx = *px;
    if (dz >= 0)
    {
        pz = &dz;
    }
    unsigned zmin = *pz;
    if (zmin <= (z + r))
    {
        unsigned xmax = x + r;
        unsigned key = (zmin << 16) + dx;
        unsigned rows = (z + r) - zmin + 1;
        do
        {
            if ((unsigned)dx <= xmax)
            {
                unsigned n = xmax - dx + 1;
                unsigned k = key;
                do
                {
                    Node818* nd;
                    Node818* c_32 = nd->next;
                    for (nd = bs[k % (unsigned)(bf - bs)]; nd && nd->k != k; nd = c_32)
                    {
                    }
                    if (nd)
                    {
                        if (--nd->n == 0)
                        {
                            int* e = nd->f;
                            for (int* p = nd->s; p != e; ++p)
                            {
                                rb.FUN_005bb9e0(*p);
                            }
                            It818 it;
                            it.n = nd;
                            it.t = &t;
                            It818* a_67 = &it;
                            t.FUN_005845d0(a_67);
                        }
                    }
                    ++k;
                }
                while (--n);
            }
            key += 0x10000;
        }
        while (--rows);
    }
}
#pragma code_seg()
