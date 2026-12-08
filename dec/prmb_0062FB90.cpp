//@@block 0062FB90
struct Spec { int a; int b; float c; float d; };
struct SpecVec { Spec* b; Spec* e; Spec* c; };
struct CellF { char p0[0x14]; float v[4]; char p24[0x2c]; };
struct Seg { char p0[4]; int first; int last; int idx; float h; char p14[8]; CellF* cells; char p20[8]; };
struct Range { unsigned first; unsigned last; int z; };
struct Pair { int x; int y; };
struct Cell { char p0[0x58]; float a58[4]; float a68[8]; };
struct NetItem { char p0[0x60]; float* pf; char p64[0x114]; };
struct Net { char p0[0x30]; NetItem* items; };
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
Spec* __cdecl FUN_00637e20(Spec*, Spec*, Spec*, void*);
struct NetTool {
    char p0[0x54]; Range* ranges; char p58[8]; Pair* pairs; char p64[0x14]; int limit;
    char p7c[0x5c]; Seg* segB; Seg* segE; char pe0[0x279]; Net* net;
    Cell* FUN_00633220(int);
    void Collect(SpecVec*);
};
#pragma code_seg(".text$0062FB90")
void NetTool::Collect(SpecVec* out)
{
    Seg* it = segB;
    Seg* end = segE;
    float f;
    CellF *c_62;
    if (it != end)
    {
        do
        {
            int b = it->last;
            if (it->last >= limit)
            {
                return;
            }
            Spec s;
            s.a = it->first;
            NetItem* c_63 = net->items;
            float v = it->h - *c_63[it->idx].pf;
            s.b = b;
            s.c = v;
            s.d = v;
            Spec* c_194 = *(Spec* volatile*)&out->e;
            Spec* e = c_194;
            if (out->c != e)
            {
                out->e++;
                if (e)
                {
                    *e = s;
                }
            }
            else
            {
                unsigned n = 1;
                unsigned sz = e - out->b;
                n = *(sz < n ? &n : &sz) + sz;
                Spec* p;
                if (n)
                {
                    p = (Spec*)FUN_0090cf54(n << 4);
                }
                else
                {
                    p = 0;
                }
                void* a_9 = &out;
                Spec* ne = FUN_00637e20(out->b, e, p, a_9);
                if (ne != 0)
                {
                    *ne = s;
                }
                ne++;
                out->c = p + n;
                if (out->b)
                {
                    void* a_68 = out->b;
                    FUN_0090cf63(a_68);
                }
                Spec* c_193 = ne;
                out->b = p;
                out->e = c_193;
            }
            int cnt = 0;
            for (int c = it->first; c <= it->last; c++)
            {
                unsigned j = ranges[c].first;
                if (j <= ranges[c].last)
                {
                    do
                    {
                        Pair& pr = pairs[j];
                        int a_4 = pr.x + (pr.y << 16);
                        Cell* cell = FUN_00633220(a_4);
                        c_62 = *(CellF* volatile*)&it->cells;
                        float* src = c_62[cnt].v;
                        float* d58 = cell->a58;
                        cnt++;
                        float* d68 = cell->a68;
                        long k = 4;
                        do
                        {
                            f = *src;
                            src++;
                            d68[1] = f;
                            d68[0] = f;
                            d58[0] = f;
                            d58++;
                            d68 += 2;
                        }
                        while (--k);
                        j++;
                    }
                    while (j <= ranges[c].last);
                }
            }
            it++;
        }
        while (it != end);
    }
}
#pragma code_seg()
