//@@block 006E6DA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Al { V1 V1 V1 virtual void* s3(int); };
struct AutoRef { Al* p; void dtor(); };
struct Svc { V4 V1 virtual void s5(int, int, AutoRef*); };
Svc* FUN_008793ec();
extern Al* g_b207e4;
extern int g_b49bc4;
extern const float g_a81054;
char __cdecl FUN_005fd4f0(void*, int, float*);
__forceinline Al* getAl()
{
    if (!g_b207e4) {
        AutoRef t;
        t.p = g_b207e4;
        Svc* s = FUN_008793ec();
        if (s)
            s->s5(0x3ae4bea3, 0x3ae4beab, &t);
        g_b207e4 = t.p;
        t.dtor();
    }
    return g_b207e4;
}
struct Occ { V4 V1 V1 virtual void* s6(); };
struct Node { Node* next; Node* prev; Occ* val; };
struct IList { Node* head; ~IList(); };
struct OL { Node* head; void swap(IList*); };
struct City { V16 virtual int s16(); };
__forceinline const float& maxf(const float& a, const float& b) { return a < b ? b : a; }
struct Sim {
    V16 V16 V16 V4 V1 V1 V1 virtual char s55(Occ*, float*);
    char p4[0x28]; City* x2c; char p30[0x44]; OL x74; char p78[0x84]; int xfc; char p100[0x34]; float x134;
    void Calc();
};
#pragma code_seg(".text$006E6DA0")
void Sim::Calc()
{
    int n = x2c->s16();
    float score;
    float total = (float)n;
    score = 0;
    Al* al = getAl();
    Node* head = (Node*)al->s3(0xc);
    head->next = head;
    head->prev = head;
    IList list;
    list.head = head;
    Node* lh = x74.head;
    Node* it = lh->next;
    if (!xfc)
    {
        *(int*)&x134 = g_b49bc4;
        return;
    }
    if (it != lh)
    {
        do
        {
            if (s55(it->val, &score))
            {
                Node* q = head->next;
                if (q != head)
                {
                    do
                    {
                        float tmp;
                        tmp = 0;
                        if ((s55(q->val, &tmp)) && (tmp <= score))
                        {
                            break;
                        }
                        q = q->next;
                    }
                    while (q != head);
                }
                Node* nn = (Node*)getAl()->s3(0xc);
                Occ** pv = &nn->val;
                if (pv)
                {
                    *pv = it->val;
                }
                Node* pr = q->prev;
                nn->next = q;
                nn->prev = pr;
                pr->next = nn;
                q->prev = nn;
            }
            it = it->next;
        }
        while (it != lh);
    }
    x74.swap(&list);
    float val;
    {
        float sum;
        float wsum;
        sum = 0;
        Node* e = x74.head;
        val = 0;
        Node* o = e->next;
        wsum = 0;
        if (o == e)
        {
            goto zero;
        }
        do
        {
            if (!(sum < total))
            {
                break;
            }
            {
                Occ* oc = o->val;
                if (FUN_005fd4f0(oc->s6(), 0x68ed1736, &val))
                {
                    sum = val + sum;
                    float prox;
                    prox = 0;
                    if (s55(oc, &prox))
                    {
                        wsum = prox * val + wsum;
                    }
                }
            }
            o = o->next;
        }
        while (o != x74.head);
        if (sum > g_a81054)
        {
            x134 = wsum / maxf(sum, total);
        }
        else
        {
            zero:
            *(int*)&x134 = g_b49bc4;
        }
    }
}
#pragma code_seg()




