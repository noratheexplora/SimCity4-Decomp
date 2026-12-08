// NM 0067DDC0: semantic fixes (draft had code after return and a goto loop in the merge loop; lower_bound 4th arg is an empty functor by value, not dst); remains eax/edx vcall naming and esi/ebp copy of item on the insert path (10 lines)
//@@block 0067DDC0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
struct It { V1 virtual void AddRef(); virtual void Release(); virtual uint Val(); };
struct Q { V1 V1 virtual void Release(); virtual uint Count(); V4 V4 virtual void s12(uint, It**); };
struct Pr { uint key; It* val; };
struct Vc { Pr* b; Pr* e; Pr* c; void FUN_0077c420(Pr*, Pr*); void FUN_0067cb20(int); void FUN_005ff5d0(Pr*, Pr*); };
struct Less940 { };
Pr* FUN_005fe940(Pr*, Pr*, uint*, Less940, int*);
struct Hd { V4 virtual char s4(Q**); };
struct Src { V4 V1 V4 virtual Hd* s9(); };
struct Hold {
    char pad[0x24]; Pr* b; Pr* e; int c; Src* src; Vc own;
    void FUN_0067ddc0(Vc* dst);
};
#pragma code_seg(".text$0067DDC0")
void Hold::FUN_0067ddc0(Vc* dst)
{
    if (!dst)
    {
        dst = &own;
        if (!dst)
        {
            return;
        }
    }
    dst->FUN_0077c420(dst->b, dst->e);
    dst->FUN_0067cb20(e - b);
    if (src)
    {
        Q* q = 0;
        if (src->s9()->s4(&q))
        {
            if (q->Count() > 0)
            {
                do
                {
                    It* item;
                    Pr pr;
                    q->s12(0x452160ec, &item);
                    uint key = item->Val();
                    Pr* end = dst->e;
                    It* held = 0;
                    pr.val = 0;
                    pr.key = key;
                    Less940 cmp;
                    Pr* a_307 = dst->b;
                    Pr* it = FUN_005fe940(a_307, end, &pr.key, cmp, 0);
                    if (it == end || it->key != key)
                    {
                        It* t = item;
                        if (t)
                        {
                            t->AddRef();
                            held = t;
                            pr.val = t;
                        }
                        dst->FUN_005ff5d0(it, &pr);
                    }
                    else
                    {
                        It* nv = item;
                        It* ov = it->val;
                        if (nv != ov)
                        {
                            if (nv)
                                nv->AddRef();
                            it->val = nv;
                            if (ov)
                                ov->Release();
                        }
                    }
                    item->Release();
                    if (held)
                    {
                        held->Release();
                    }
                }
                while (q->Count() > 0);
            }
            q->Release();
        }
    }
    Pr* cur = b;
    Pr* last = e;
    if (cur != last)
    {
        It** cv = &cur->val;
        do
        {
            Pr* lo = dst->b;
            Pr* hi = dst->e;
            int n = hi - lo;
            if (n > 0)
            {
                uint k = cur->key;
                do
                {
                    unsigned half = n >> 1;
                    if (lo[half].key < k)
                    {
                        n += -1 - half;
                        lo = &lo[half + 1];
                    }
                    else
                        n = half;
                }
                while (n > 0);
            }
            if (lo == hi || lo->key != cur->key)
                dst->FUN_005ff5d0(lo, cur);
            else
            {
                It** dv = &lo->val;
                if (cv != dv)
                {
                    It* nv = *cv;
                    It* ov = *dv;
                    if (nv != ov)
                    {
                        if (nv != 0)
                            nv->AddRef();
                        *dv = nv;
                        if (ov)
                            ov->Release();
                    }
                }
            }
            cur++;
            cv += 2;
        }
        while (cur != last);
    }
}

// submitted: wave22-a; model claude-opus-5-5
// improves: 0067DDC0
