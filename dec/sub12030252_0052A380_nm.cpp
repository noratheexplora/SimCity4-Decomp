//@@block 0052A380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Ref52 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct Aut52 { virtual void s0(); virtual void AddRef(); virtual void Release(); V16 V16 V16 V1 V1 virtual char s53(int); };
struct Track52 { Aut52* a; Ref52* b; int c; };
struct Node52 { Node52* next; Node52* prev; Track52 t; };
struct List52 { Node52* head; };
struct It52 { Node52* n; __forceinline It52() {} __forceinline It52(Node52* x) : n(x) {} __forceinline It52(const It52& o) : n(o.n) {} };
struct HNode52 { HNode52* next; int key; };
struct HIt52 { HNode52* n; void* t; };
struct TC_00524a00_1 { Track52* FUN_00524a00(Aut52*); };
struct TC_00526440_3 { void FUN_00526440(It52*, It52, Track52*); };
void FUN_00527920(List52*, Aut52*);
struct TC_0052a1e0_2 { void FUN_0052a1e0(Ref52**, Aut52*); };
struct TC_004b0390_1 { void FUN_004b0390(HIt52*); };
struct TC_00524a50_1 { char FUN_00524a50(Track52*); };
struct TC_005447b0_1 { void FUN_005447b0(int); };
struct TC_0053dcf0_0 { HNode52* FUN_0053dcf0(); };
struct TC_00528ed0_3 { void FUN_00528ed0(Ref52*, int*, int); };
struct TC_0054db10_1 { long FUN_0054db10(Ref52**); };
struct TS_0052A380 {
    virtual void s0(); V16 V4 V4 V1 V1 virtual uint s27();
    void FUN_0052a380(Aut52* a);
};
#pragma code_seg(".text$0052A380")
void TS_0052A380::FUN_0052a380(Aut52* a)
{
    if (!a)
    {
        return;
    }
    char* self = (char*)this;
    List52* lst = (List52*)(self + 0xa04);
    Node52* end = lst->head;
    Node52* i = end->next;
    Node52* it;
    {
        Track52 k;
        Track52* kp = ((TC_00524a00_1*)&k)->FUN_00524a00(a);
        if (i != end)
        {
            Aut52* v = kp->a;
            do
            {
                if (i->t.a == v)
                {
                    break;
                }
                i = i->next;
            }
            while (i != end);
        }
        it = i;
        if (k.b)
        {
            k.b->Release();
        }
        if (k.a)
        {
            k.a->Release();
        }
    }
    if (i == lst->head)
    {
        {
            Track52 t;
            (t.b) = 0;
            a->AddRef();
            It52 ret;
            (t.a) = a;
            t.c = 0;
            ((TC_00526440_3*)lst)->FUN_00526440(&ret, It52(lst->head->next), &t);
        }
        FUN_00527920(lst, a);
        Node52* e2 = lst->head;
        Node52* j = e2->next;
        it = j;
        if (j != e2)
        {
            do
            {
                if (j->t.a == a)
                {
                    break;
                }
                j = j->next;
            }
            while (j != e2);
        }
        a->Release();
    }
    if (it != lst->head)
    {
        Track52* tr = &it->t;
        char found = 0;
        if (tr->b)
        {
            return;
        }
        Ref52* ptr;
        int ptr2;
        ((TC_0052a1e0_2*)this)->FUN_0052a1e0(&ptr, a);
        if (!ptr)
        {
            HIt52 h;
            ((TC_004b0390_1*)(self + 0xa08))->FUN_004b0390((HIt52*)&ptr);
            h = *(HIt52*)&ptr;
            Ref52* c_9 = *(Ref52* *)&ptr;
            if (!h.n)
            {
                return;
            }
            do
            {
                if (found)
                {
                    return;
                }
                int key = h.n->key;
                if (a->s53(key))
                {
                    Node52* e4 = lst->head;
                    Node52* q = it->next;
                    if (q != e4)
                    {
                        do
                        {
                            Track52* qt = &q->t;
                            if ((int)qt->b == key && ((TC_00524a50_1*)qt)->FUN_00524a50(tr))
                            {
                                ((TC_005447b0_1*)&tr->b)->FUN_005447b0(h.n->key);
                                tr->c = qt->c;
                                Ref52* o = qt->b;
                                if (o)
                                {
                                    qt->b = 0;
                                    o->Release();
                                }
                                qt->c = 0;
                                found = 1;
                                break;
                            }
                            q = q->next;
                        }
                        while (q != e4);
                    }
                }
                HNode52* nx = h.n->next;
                if (!nx)
                {
                    nx = ((TC_0053dcf0_0*)&h)->FUN_0053dcf0();
                }
                h.n = nx;
            }
            while (h.n);
            return;
        }
        uint cnt = *(uint*)(self + 0xa18);
        if (cnt < (uint)(unsigned char)s27())
        {
            ((TC_00528ed0_3*)this)->FUN_00528ed0(ptr, &tr->c, 1);
            ((TC_0054db10_1*)&tr->b)->FUN_0054db10(&ptr);
        }
        else
        {
            Node52* e3 = lst->head;
            for (Node52* q = it->next; q != e3; q = q->next)
            {
                Track52* qt = &q->t;
                if (qt->b && ((TC_00524a50_1*)qt)->FUN_00524a50(tr))
                {
                    Ref52** bp = &qt->b;
                    ((TC_0054db10_1*)&tr->b)->FUN_0054db10(bp);
                    tr->c = qt->c;
                    Ref52* o = *bp;
                    if (o)
                    {
                        *bp = 0;
                        o->Release();
                    }
                    qt->c = 0;
                    break;
                }
            }
        }
        ptr->Release();
    }
}
#pragma code_seg()
// submitted: wave14-d; model claude-opus-5-5
// fixes-bug: best draft uses volatile, and the clean draft returns before ptr->Release() on two paths (code after return); fixed: release on all three exits, loop with cached end
// improves: 0052A380
