//@@block 005201D0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Obj { V1 V1 virtual void Release(); };
struct SNode { SNode* next; char* sb; char* se; int pad; Obj* val; };
struct KNode { KNode* next; uint key; Obj* val; };
struct It;
struct STbl { long a; SNode** vb; SNode** ve; int d; int e; void FUN_004b0390(It*); void FUN_0041a920(); };
struct KTbl { long a; KNode** vb; KNode** ve; int d; int e; void FUN_008eba60(); };
struct It { SNode* n; STbl* t; };
struct LN { LN* next; LN* prev; Obj* val; };
void FUN_0090cf63(void*);
#define NEXT_STR(n, t) { \
    char* b_ = n->sb; uint h_ = 0; uint len_ = n->se - b_; uint i_ = h_; \
    if (len_) { do { h_ = h_ * 5 + b_[i_]; i_++; } while (i_ < len_); } \
    uint idx_ = h_ % (uint)(t->ve - t->vb); \
    uint sz_ = *(SNode** volatile*)&t->ve - t->vb; \
    n = 0; \
    do { if (++idx_ >= sz_) break; n = t->vb[idx_]; } while (!n); }
struct Mgr2 {
    char p0[0x4c]; STbl m4c; STbl m60; KTbl m74; LN* m88;
    void FUN_005201d0();
};
#pragma code_seg(".text$005201D0")
void Mgr2::FUN_005201d0()
{
    It it;
    Obj* ob;
    SNode* n;
    SNode* x;
    SNode* first;
    SNode** sq;
    SNode** sbase;
    STbl* t;
    KNode* kn;
    KNode* kx;
    KNode* kfirst;
    KNode** kq;
    KNode** kbase;
    KTbl* kt;
    uint i;
    LN* l;
    LN* c;
    It* a_279 = &it;
    m4c.FUN_004b0390(a_279);
    n = it.n;
    t = &m60;
    t = it.t;
    if (n)
    {
        do
        {
            ob = n->val;
            if (ob)
            {
                ob->Release();
            }
            x = n->next;
            SNode* c_49 = x;
            if (c_49)
            {
                n = c_49;
            }
            else
            {
                NEXT_STR(n, t)
            }
        }
        while (n);
    }
    m4c.FUN_0041a920();
    i = 0;
    if ((uint)(t->ve - sbase) > 0)
    {
        SNode** c_1107 = *(SNode** volatile*)&t->ve;
        do
        {
            if (*sq)
            {
                goto found2;
            }
            ++i;
            ++sq;
        }
        while (i < (uint)(c_1107 - t->vb));
        sq = sbase;
    }
    first = 0;
    sbase = t->vb;
    again2:
    n = first;
    if (n)
    {
        do
        {
            ob = n->val;
            if (ob)
            {
                ob->Release();
            }
            x = n->next;
            if (x)
            {
                n = x;
                goto next2;
                found2:
                SNode** c_246 = *(SNode** volatile*)&sbase;
                first = c_246[i];
                goto again2;
            }
            NEXT_STR(n, t)
        next2:;
        }
        while (n);
    }
    m60.FUN_0041a920();
    kt = &m74;
    i = 0;
    if ((uint)(kt->ve - kbase) > 0)
    {
        kq = kbase;
        do
        {
            if (!(!(*kq)))
            {
                goto found3;
            }
            kq++;
            i++;
        }
        while (i < (uint)(kt->ve - kt->vb));
    }
    kbase = kt->vb;
    KNode* c_870 = *(KNode* volatile*)&kfirst;
    kfirst = 0;
    again3:
    kn = kfirst;
    if (kn)
    {
        do
        {
            ob = kn->val;
            if (ob)
            {
                ob->Release();
            }
            kx = kn->next;
            if (kx)
            {
                kn = kx;
                goto next3;
                found3:
                kfirst = kbase[i];
                goto again3;
            }
            {
                uint idx = kn->key % (uint)(kt->ve - kt->vb);
                uint sz = *(KNode** volatile*)&kt->ve - *(KNode** volatile*)&kt->vb;
                do
                {
                    if (++idx >= sz)
                    {
                        break;
                    }
                    kn = kt->vb[idx];
                }
                while (!kn);
                kn = 0;
            }
            next3:
            ;
        }
        while (kn);
    }
    m74.FUN_008eba60();
    l = m88->next;
    if (l != m88)
    {
        do
        {
            ob = l->val;
            if (ob)
            {
                ob->Release();
            }
            l = l->next;
        }
        while (l != m88);
    }
    l = m88->next;
    if (l != m88)
    {
        do
        {
            c = l;
            l = l->next;
            FUN_0090cf63(c);
        }
        while (l != m88);
    }
    m88->next = m88;
    m88->prev = m88;
}
#pragma code_seg()

