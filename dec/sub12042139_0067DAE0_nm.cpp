//@@block 0067DAE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IAllC {
    V1 virtual void AddRef(); virtual void Release(); virtual unsigned Count();
    virtual char Enum(IAllC**); V4 virtual IAllC* Child(); V1 V1 virtual void Get(unsigned, IAllC**);
};
struct PairC { unsigned key; IAllC* val; };
struct VecC {
    PairC* b; PairC* e;
    int FUN_0077c420(PairC*, PairC*);
    int FUN_005ff5d0(PairC*, PairC*);
};
PairC* FUN_005fe940(PairC*, PairC*, PairC*, VecC*, int);
struct cPropC {
    char pad[0x24]; PairC* m24; PairC* m28; int pad2c; IAllC* m30; VecC m34;
    void FUN_0067dae0(VecC* v);
};
#pragma code_seg(".text$0067DAE0")
void cPropC::FUN_0067dae0(VecC* v)
{
    if (!v)
    {
        v = &m34;
        if (!v)
            return;
    }
    v->FUN_0077c420(v->b, v->e);
    if (m30)
    {
        IAllC* en = 0;
        if (m30->Child()->Enum(&en))
        {
            while (en->Count() > 0)
            {
                IAllC* p;
                en->Get(0x452160ec, &p);
                unsigned id = p->Count();
                PairC* end = v->e;
                PairC pr;
                pr.key = id;
                pr.val = 0;
                PairC* it = FUN_005fe940(v->b, end, &pr, v, 0);
                if (it != end && it->key == id)
                {
                    IAllC* o = it->val;
                    if (p != o)
                    {
                        if (p)
                            p->AddRef();
                        it->val = p;
                        if (o)
                            o->Release();
                    }
                }
                else
                {
                    if (p)
                    {
                        p->AddRef();
                        pr.val = p;
                    }
                    v->FUN_005ff5d0(it, &pr);
                }
                p->Release();
                if (pr.val)
                    pr.val->Release();
            }
            en->Release();
        }
    }
    for (PairC* it2 = m24; it2 != m28; it2++)
    {
        PairC* q = v->b;
        PairC* ve = v->e;
        int n = ve - q;
        while (n > 0)
        {
            int h = n >> 1;
            if (q[h].key < it2->key)
            {
                q = &q[h + 1];
                n += -1 - h;
            }
            else
                n = h;
        }
        if (q != ve && q->key == it2->key)
        {
            IAllC** a = &it2->val;
            IAllC** c = &q->val;
            if (a != c)
            {
                IAllC* nv = *a;
                IAllC* ov = *c;
                if (nv != ov)
                {
                    if (nv)
                        nv->AddRef();
                    *c = nv;
                    if (ov)
                        ov->Release();
                }
            }
        }
        else
            v->FUN_005ff5d0(q, it2);
    }
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
// fixes-bug: best draft passes an uninitialised pair (pr_s1) to lower_bound and inserts it; original uses one pair {id, 0} for the search, sets .val=p (AddRef) only on insert, releases it at end of iteration
// improves: 0067DAE0
