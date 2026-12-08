//@@block 00498270
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern void* DAT_00a80810;
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
void __cdecl FUN_009dd0a0(const char*);
void __cdecl FUN_009dd1d0(const char*);
struct Str { char* start; char* finish; char* eos; };
struct RStr {
    void* vt; char* start; char* finish; char* eos; long x;
    __forceinline void init() {
        char* p;
        start = 0; finish = 0; eos = 0;
        p = (char*)FUN_0090cf54(8);
        start = p; finish = p; eos = p + 8;
        *p = 0;
        vt = &DAT_00a80810; x = 0;
    }
    __forceinline void kill() {
        vt = &DAT_00a80810;
        if (start != 0) FUN_0090cf63(start);
    }
};
struct VS { V16 V4 V4 V4 virtual void D(int); };
struct Node { Node* next; Node* prev; RStr s; };
Str* __cdecl FUN_00408ae0(Str*, Str*, Str*);
char __cdecl FUN_0091b017(RStr*, RStr*, RStr*);
char __cdecl FUN_0091b6ca(RStr*);
char __cdecl FUN_0091b738(RStr*);
char __cdecl FUN_0091a2f9(RStr*, RStr*, int);
char __cdecl FUN_0091a035(RStr*, int, int);
struct Dir {
    char p[0x35];
    unsigned char FUN_0091bd31(RStr*, int, int, int);
    char FUN_0091bd88(RStr*, Node**, int);
    void FUN_0091b2f7();
};
#pragma code_seg(".text$00498270")
void __cdecl FUN_00498270(RStr* a, RStr* b)
{
    Node* head;
    Node* it;
    Node* q;
    Node* c;
    Dir dir;
    unsigned len;
    unsigned npos;
    unsigned rem;
    Str* pfx;
    RStr* s;
    const unsigned* pn;
    char* st;
    char* beg;
    char* end;
    char* d;
    char* src;
    int n;
    int diff;
    unsigned cap;
    Str sub;
    Str tmp;
    Str* r;
    RStr dest;
    RStr A;
    RStr B;
    head = 0;
    head = (Node*)FUN_0090cf54(0x1c);
    head->next = head;
    head->prev = head;
    dir.FUN_0091bd31(b, 0, 0, 0);
    len = b->finish - b->start;
    dir.FUN_0091bd88(b, &head, 1);
    it = head->next;
    if (it != head)
    {
        npos = 0xffffffff;
        do
        {
            s = &it->s;
            if (a != 0)
            {
                pfx = (Str*)&a->start;
            }
            else
            {
                pfx = 0;
            }
            if (len > (unsigned)(s->finish - s->start))
            {
                FUN_009dd0a0("basic_string");
            }
            st = s->start;
            rem = s->finish - st - len;
            pn = rem < 0xffffffff ? &rem : &npos;
            end = st + *pn + len;
            beg = st + len;
            n = end - beg;
            cap = n + 1;
            sub.start = 0;
            sub.eos = 0;
            if (cap > 0xffffffff || cap <= 0)
            {
                FUN_009dd1d0("basic_string");
            }
            else
            {
                sub.eos = sub.start + cap;
                sub.start = (char*)FUN_0090cf54(cap);
            }
            d = sub.start;
            if (n > 0)
            {
                diff = beg - d;
                do
                {
                    *d = d[diff];
                    d++;
                }
                while (--n != 0);
            }
            sub.finish = d;
            *d = 0;
            Str* a_95 = &sub;
            r = FUN_00408ae0(&tmp, pfx, a_95);
            dest.start = 0;
            dest.finish = 0;
            dest.eos = 0;
            src = r->start;
            n = r->finish - src;
            cap = n + 1;
            if (!(cap > 0xffffffff) && cap > 0)
            {
                d = (char*)FUN_0090cf54(cap);

                dest.start = d;
                dest.finish = d;
                dest.eos = d + cap;
            }
            else
            {
                FUN_009dd1d0("basic_string");
                d = dest.start;
            }
            if (n > 0)
            {
                do
                {
                    *d++ = *src++;
                }
                while (--n != 0);
            }
            dest.finish = d;
            *d = 0;
            dest.vt = &DAT_00a80810;
            dest.x = 0;
            if (tmp.start != 0)
            {
                FUN_0090cf63(tmp.start);
            }
            if (sub.start != 0)
            {
                FUN_0090cf63(sub.start);
            }
            A.init();
            B.init();
            RStr* a_8 = &dest;
            FUN_0091b017(a_8, &A, &B);
            if (!FUN_0091b6ca(&B))
            {
                FUN_0091b738(&B);
            }
            RStr* a_41 = &it->s;
            FUN_0091a2f9(a_41, &dest, 1);
            FUN_0091a035(&dest, 2, 1);
            B.kill();
            A.kill();
            dest.kill();
            it = it->next;
        }
        while (it != head);
    }
    dir.FUN_0091b2f7();
    q = head->next;
    if (q != head)
    {
        do
        {
            c = q;
            q = q->next;
            ((VS*)&c->s)->D(0);
            FUN_0090cf63(c);
        }
        while (q != head);
    }
    head->next = head;
    head->prev = head;
    FUN_0090cf63(head);
}
#pragma code_seg()
// submitted: wave20-c; model claude-opus-5-5
// fixes-bug: best draft wrote head->next before allocating head (uninitialised read) and relied on volatile
// improves: 00498270
