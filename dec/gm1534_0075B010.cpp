//@@block 0075B010
extern "C" void *__cdecl FNew(unsigned);
extern "C" void __cdecl FFree(void *);
struct SpanB { int lo, hi; };
struct SNode { SNode *next, *prev; SpanB v; };
struct ElemB { int idx; SNode *hdr; void CopyCtor(const ElemB &); };
struct FalseT {};
struct ElemVec { ElemB *b, *e, *c; int InsOverflow(ElemB *, const ElemB &, const FalseT &, unsigned, bool); };
struct RNodeB { RNodeB *next, *prev; int lo, hi; };
struct RListB { int pad; RNodeB *hdr; };
extern int *g_b4c6d8;
extern int *g_b4c6d4;
#pragma code_seg(".text$0075B010")
bool __cdecl BuildSpans(int idx, RListB *l, ElemVec *v)
{
    RNodeB *head = l->hdr;
    ElemB *cur = 0;
    for (RNodeB *it = head->next; it != head; it = it->next)
    {
        int lo = it->lo;
        int lim = g_b4c6d4[idx] - 1;
        int hi;
        if (lo <= hi)
        {
            SNode *pos;
            SNode *nn;
            if (!cur)
            {
                SNode *h = (SNode *)FNew(0x10);
                h->next = h;
                h->prev = h;
                {
                    ElemB tmp;
                    tmp.hdr = h;
                    SNode * c_146 = *(SNode * volatile*)&tmp.hdr;
                    if (v->e != v->c)
                    {
                        if (v->e)
                        {
                            v->e->CopyCtor(tmp);
                        }
                        v->e++;
                    }
                    else
                    {
                        const FalseT a_272 = FalseT();
                        v->InsOverflow(v->e, tmp, a_272, 1, true);
                    }
                    {
                        SNode *h2 = (*(SNode * volatile*)&tmp.hdr);
                        {
                            SNode *q = h2->next;
                            while (q != h2)
                            {
                                SNode *t = q;
                                SNode * c_271 = q->next;
                                q = c_271;
                                FFree(t);
                            }
                        }
                        h2->next = h2;
                        h2->prev = h2;
                        FFree(h2);
                    }
                }
                cur = v->e - 1;
                pos = cur->hdr;
                cur->idx = idx;
                nn = (SNode *)FNew(0x10);
            }
            else
            {
                pos = cur->hdr;
                nn = (SNode *)FNew(0x10);
            }
            if (&nn->v)
            {
                SpanB c_134 = nn->v;
                nn->v.lo = lo;
                nn->v.hi = hi;
            }
            SNode *prev = pos->prev;
            nn->prev = prev;
            l = (RListB *)(nn->next);
            nn->next = pos;
            SNode * c_58 = prev->next;
            prev->next = nn;
            pos->prev = nn;
        }
        if (g_b4c6d8[idx] >= lo)
        {
            lo = g_b4c6d8[idx];
        }
        if (lim <= hi)
        {
            hi = lim;
        }
        hi = it->hi;
    }
    return cur != 0;
}
#pragma code_seg()




