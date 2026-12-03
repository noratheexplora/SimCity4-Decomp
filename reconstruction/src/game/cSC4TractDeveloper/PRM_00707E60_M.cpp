//@@block 00707E60
void __cdecl Free11(void* p);
struct TN11 { int col; TN11* parent; TN11* left; TN11* right; };
struct Tr11 { TN11* hdr; unsigned cnt; unsigned erase(TN11* x); };
struct LN11 { LN11* next; LN11* prev; int key; Tr11 tr; int pad; void* vb; void* ve; void* vc; };
struct It11 { LN11* n; It11() {} It11(LN11* p) : n(p) {} };
struct L11 { It11 erase(It11 first, It11 last); };
#pragma code_seg(".text$00707E60")
It11 L11::erase(It11 first, It11 last)
{
    while (first.n != last.n)
    {
        LN11* n = first.n;
        first.n = n->next;
        LN11* c_139 = n->next;
        LN11* pv = n->prev;
        pv->next = c_139;
        c_139->prev = pv;
        void* c_11 = n->vb;
        if (c_11)
        {
            Free11(c_11);
        }
        Tr11* t = &n->tr;
        if (t->cnt)
        {
            TN11* x = t->hdr->parent;
            while (x)
            {
                t->erase(x->right);
                TN11* y = x->left;
                Free11(x);
                x = y;
            }
            t->hdr->left = t->hdr;
            t->hdr->parent = 0;
            t->hdr->right = t->hdr;
            t->cnt = 0;
        }
        if (t->hdr)
        {
            Free11(t->hdr);
        }
        Free11(n);
    }
    return last;
}
#pragma code_seg()
