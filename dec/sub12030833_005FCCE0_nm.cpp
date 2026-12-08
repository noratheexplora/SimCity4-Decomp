//@@block 005FCCE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
extern "C" char* FUN_0090cf54(unsigned);
extern "C" void FUN_009dd1d0(const char*);
extern "C" char* FUN_009eeb70(char*, const char*, unsigned);
extern "C" void FUN_0090cf63(void*);
struct Lua724 {
    V4 V1 V1 virtual int top();
    V4 virtual void pop(int);
    V4 V4 V1 V1 V1 virtual float tonum(int); virtual char* tostr(int);
    V4 V1 virtual void pushnil();
    V16 V16 virtual int next(int);
};
struct Pair724 { char* b; char* e; char* c; int key; };
struct Ret724 { int a; int b; int c; int _pad_prm[2]; };
struct Tab724 {
    char pad[0x10]; int count;
    void FUN_0041a920();
    void FUN_00587010(int);
    void FUN_0051fdc0(Ret724*, Pair724*);
};
#pragma code_seg(".text$005FCCE0")
bool FUN_005fcce0(Lua724* L, Tab724* t, int idx)
{
    t->FUN_0041a920();
    if (idx < 0)
    {
        idx = idx + L->top() + 1;
    }
    L->pushnil();
    while (L->next(idx))
    {
        float f = L->tonum(-1) + 12582912.0f;
        int key = *(int*)&f + 0xb4c00000;
        char* src = L->tostr(-2);
        char* buf = 0;
        char* end = src + strlen(src);
        unsigned len = end - src;
        unsigned cap = len + 1;
        if (cap <= 0xffffffffu && cap > 0u)
        {
            buf = FUN_0090cf54(cap);
        }
        else
        {
            FUN_009dd1d0("basic_string");
        }
        char* p = buf;
        if (end != src)
        {
            p = FUN_009eeb70(buf, src, len) + len;
        }
        int len2 = p - buf;
        *p = 0;
        Pair724 pr;
        char* q = 0;
        pr.b = 0;
        pr.c = 0;
        {
            unsigned cap2 = len2 + 1;
            if (cap2 <= 0xffffffffu && cap2 > 0u)
            {
                q = FUN_0090cf54(cap2);
                pr.c = q + cap2;
                pr.b = q;
            }
            else
            {
                FUN_009dd1d0("basic_string");
            }
        }
        char* d = q;
        if (len2 > 0)
        {
            int off = buf - q;
            int k = len2;
            do
            {
                *d = d[off];
                d++;
            }
            while (--k);
        }
        *d = 0;
        pr.e = d;
        pr.key = key;
        t->FUN_00587010(t->count + 1);
        Ret724 ret;
        t->FUN_0051fdc0(&ret, &pr);
        if (q)
        {
            FUN_0090cf63(q);
        }
        if (buf)
        {
            FUN_0090cf63(buf);
        }
        L->pop(1);
    }
    return t->count != 0;
}
#pragma code_seg()
// submitted: wave17-c; model claude-opus-5-5
// fixes-bug: best draft sets pr.b = 0 after allocating the pair's string, so insert gets a null key string; also uses volatile
// improves: 005FCCE0
