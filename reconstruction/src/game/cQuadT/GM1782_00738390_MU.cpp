#include <vector>
//@@block 00738390
struct NodeT_00738390 { NodeT_00738390* next; unsigned id; };
struct ElemT_00738390 { char pad[0xa]; short stamp; char pad2[0xb4 - 0xc]; };
typedef std::vector<unsigned> UVecT_00738390;
void* FUN_009eeb70_00738390(void*, const void*, unsigned);
void* FUN_0090cf54_00738390(unsigned);
void FUN_0090cf63_00738390(void*);
inline void* CopyTr_00738390(const void* f, const void* l, void* d)
{
    return (l == f) ? d : ((char*)FUN_009eeb70_00738390(d, f, ((const char*)l - (const char*)f))) + ((const char*)l - (const char*)f);
}
inline unsigned* CopyT_00738390(unsigned* f, unsigned* l, unsigned* d) { return (unsigned*)CopyTr_00738390(f, l, d); }
__forceinline const unsigned& MaxT_00738390(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct ViewT_00738390 { void FUN_00752820(int*, int*, int**, int**); };
struct cQuadT_00738390 {
    char pad[0x8c]; ViewT_00738390* m8c; char pad90[8]; ElemT_00738390* m98; char pad9c[0x44];
    short me0; short pade2; int me4; int me8; int padec; NodeT_00738390** mf0;
    void FUN_00738390(UVecT_00738390* out);
};
#pragma code_seg(".text$00738390")
void cQuadT_00738390::FUN_00738390(UVecT_00738390* out)
{
    out->clear();
    int rb, re;
    int* cs;
    int* ce;
    m8c->FUN_00752820(&rb, &re, &cs, &ce);
    int s = me4;
    int mask = (1 << s) - 1;
    int rowEnd = (re + mask - 1) >> s;
    me0++;
    for (int row = rb >> s; row < rowEnd; row++)
    {
        int colEnd = (ce[row] + mask - 1) >> me4;
        for (int col = cs[row] >> me4; col < colEnd; col++)
        {
            NodeT_00738390* n = mf0[me8 * row + col];
            if (n)
            {
                do
                {
                    ElemT_00738390* el = &m98[n->id];
                    short st = me0;
                    if (el->stamp != st)
                    {
                        el->stamp = st;
                        out->push_back(n->id);
                    }
                    n = n->next;
                }
                while (n);
            }
        }
    }
}
#pragma code_seg()
