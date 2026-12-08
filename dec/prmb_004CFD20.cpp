//@@block 004CFD20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63(void*);
void* FUN_0090cf54(unsigned);
extern void* DAT_00a80810[];
extern int DAT_00b09604[];
struct Route;
struct RNode { RNode* next; int pad; char data[0x1e]; unsigned char flags; };
struct Paths {
    V1 V1 V1 virtual RNode*** List();
    virtual Paths* Self();
    virtual int* Bounds(int*);
};
struct PathsV4 { V4 virtual Paths* Get(); };
struct NodeI { NodeI* next; int a; PathsV4* v; };
struct NIter { NodeI* cur; NodeI** end; };
struct NetMgr { V4 V4 V4 V1 V1 V1 V1 virtual NIter* It(); };
extern NetMgr* DAT_00b43d08;
struct Alloc { V1 V1 V1 virtual void* New(unsigned); virtual void Free(void*); };
struct AR { Alloc* p; void FUN_00411870(); };
struct Fw { V4 V1 virtual void Get(int, int, AR*); };
Fw* FUN_008793ec();
extern Alloc* DAT_00b207dc;
struct ListH { NodeI* h; void FUN_00411d70(); int _pad_prm[3]; };
struct Other { V16 virtual void Fill(ListH*); };
extern Other* DAT_00b43d8c;
struct SObj { V4 V1 V1 virtual const char* CStr(); };
struct SL {
    void** vt; char* p; int a, b, c;
    SObj* FUN_00603580(int, int, int);
};
struct RStr {
    void * FUN_0040ebc0(const char*, const char*, void*);
    void FUN_004081d0(const char*, const char*, void*);
    void FUN_00408a70(const char*, const char*, void*);
    char* b; char* e;
};
struct ResS { int a; RStr s; };
struct SS { void** vt; char* b; char* e; char* c; int n; };
void FUN_0090f574(SS*, const char*, ...);
extern const char DAT_00a916bc[];
extern const char DAT_00a916bd[];
__forceinline Alloc* GetAlloc() {
    Alloc* g = DAT_00b207dc;
    if (!g) {
        AR t;
        t.p = g;
        Fw* fw = FUN_008793ec();
        if (fw) fw->Get(0x3ae4bea3, 0x3ae4beab, &t);
        DAT_00b207dc = t.p;
        t.FUN_00411870();
        g = DAT_00b207dc;
    }
    return g;
}
struct Q {
    void Calc(int* r, ResS* res, int a3);
    bool FUN_004c4ae0(void*, int*, bool);
    unsigned FUN_004c3860(void*, int);
};
#pragma code_seg(".text$004CFD20")
void Q::Calc(int* r, ResS* res, int a3)
{
    int cnt[9];
    char tmp;
    cnt[0] = 0;
    cnt[1] = 0;
    cnt[2] = 0;
    cnt[3] = 0;
    cnt[4] = 0;
    cnt[6] = 0;
    cnt[5] = 0;
    cnt[7] = 0;
    cnt[8] = 0;
    NIter* volatile it = DAT_00b43d08->It();
    for (;;)
    {
        if (!it->end)
        {
            break;
        }
        NodeI* volatile n = it->cur;
        it->cur = n->next;
        if (n == *it->end)
        {
            break;
        }
        Paths* p = n->v->Get();
        if (p)
        {
            RNode** lst = *(RNode***)p->List();
            RNode* end = (RNode*)lst;
            RNode* c = *(RNode**)lst;
            int rc1[4], rc2[4];
            p->Bounds(rc1);
            char hit = 0;
            int* b = p->Bounds(rc2);
            int* c_64 = *(int* volatile*)&r;
            if (c_64[2] >= b[0] && c_64[0] <= b[2] && c_64[3] >= b[1] && c_64[1] <= b[3])
            {
                hit = 1;
            }
            if (c != end)
            {
                do
                {
                    unsigned char fl = c->flags;
                    int* d = (int*)c + 2;
                    if ((fl & 8) && !(fl & 2))
                    {
                        if (hit || FUN_004c4ae0(d, r, a3))
                        {
                            unsigned tt = FUN_004c3860(d, a3);
                            if (tt & 0x1cc)
                            {
                                tt &= ~1u;
                            }
                            int i = 0;
                            do
                            {
                                if (tt & (1 << i))
                                {
                                    cnt[i] += d[6];
                                }
                                i++;
                            }
                            while (i < 9);
                        }
                    }
                    c = c->next;
                }
                while (c != end);
            }
        }
    }
    ListH lh;
    lh.h = 0;
    NodeI* h = (NodeI*)GetAlloc()->New(0xc);
    h->next = h;
    *(NodeI**)&h->a = h;
    lh.h = h;
    ListH lh_s1;
    DAT_00b43d8c->Fill(&lh_s1);
    NodeI* lit = lh_s1.h->next;
    if (lit != lh_s1.h)
    {
        do
        {
            Paths* p = lit->v->Get();
            Alloc* c_186 = *(Alloc* volatile*)&p;
            if (c_186 != 0)
            {
                RNode** lst = *(RNode***)p->List();
                RNode* end = (RNode*)lst;
                RNode* c = *(RNode**)lst;
                int rc1[4], rc2[4];
                p->Bounds(rc1);
                char hit = 0;
                int* b = p->Bounds(rc2);
                if (r[2] >= b[0] && r[0] <= b[2])
                {
                    if (r[3] >= b[1] && r[1] <= b[3])
                    {
                        hit = 1;
                    }
                }
                if (c != end)
                {
                    do
                    {
                        unsigned char fl = c->flags;
                        int* d = (int*)c + 2;
                        if ((fl & 8) && !(fl & 2))
                        {
                            if (hit || FUN_004c4ae0(d, r, a3))
                            {
                                unsigned tt = FUN_004c3860(d, a3);
                                if (tt & 0x1cc)
                                {
                                    tt &= ~1u;
                                }
                                int i = 0;
                                do
                                {
                                    if (tt & (1 << i))
                                    {
                                        cnt[i] += d[6];
                                    }
                                    i++;
                                }
                                while (9 > i);
                            }
                        }
                        c = c->next;
                    }
                    while (c != end);
                }
            }
            lit = lit->next;
        }
        while (lit != lh_s1.h);
    }
    {
        for (int i = 0; i < 9; i++)
        {
            unsigned v = cnt[i];
            if (v > 0)
            {
                SS s;
                s.b = 0;
                s.e = 0;
                s.c = 0;
                char* mem = (char*)FUN_0090cf54(8);
                s.b = mem;
                s.e = mem;
                s.c = mem + 8;
                *mem = 0;
                s.n = 0;
                RStr* out = &res->s;
                s.vt = DAT_00a80810;
                if (res->s.e != res->s.b)
                {
                    out->FUN_0040ebc0(DAT_00a916bc, DAT_00a916bd, &tmp);
                }
                SL sl;
                FUN_0090f574(&s, "%s: %d", sl.FUN_00603580(0xea5524eb, DAT_00b09604[i], 1)->CStr(), v);
                char* q = sl.p;
                sl.vt = DAT_00a80810;
                if (q)
                {
                    FUN_0090cf63(q);
                }
                char tmp_s2;
                out->FUN_004081d0(s.b, s.e, &tmp_s2);
                char* q2 = s.b;
                s.vt = DAT_00a80810;
                if (q2)
                {
                    FUN_0090cf63(q2);
                }
            }
        }
        char tmp_s1;
        if (res->s.b == res->s.e)
        {
            RStr* out = &res->s;
            SL sl;
            SObj* o = sl.FUN_00603580(0xea5524eb, 0x2baab5c0, 1);
            RStr* src = o ? (RStr*)((char*)o + 4) : 0;
            if (src != out)
            {
                out->FUN_00408a70(src->b, src->e, &tmp_s1);
            }
            char* q = sl.p;
            if (q)
            {
                FUN_0090cf63(q);
            }
            sl.vt = DAT_00a80810;
        }
    }
    lh_s1.FUN_00411d70();
    NodeI* lp = lh_s1.h;
    GetAlloc()->Free(lp);
}
#pragma code_seg()
