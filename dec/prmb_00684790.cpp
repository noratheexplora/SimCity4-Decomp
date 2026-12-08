//@@block 00684790
void* __cdecl FUN_0090cf54(unsigned int);
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_009eeb70(void*, const void*, unsigned int);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V1 V1 V4 V1 V4
#define V64 V16 V16 V16 V16
struct I104_00684790 { V4 V1 V1 virtual void Get(unsigned int, unsigned int*); V4 V1   V1 V1 virtual unsigned int Count(); };
struct T_00684790 { V4 V4 V4 V16 V16 V4 V4 V4 V16 V4 V1 V1 V1 virtual void Set(unsigned int*, unsigned int); };
struct C_00684790 { char pad[0x10c]; I104_00684790* m104; void Run(T_00684790* t); };
static __forceinline const unsigned int& max_00684790(const unsigned int& a, const unsigned int& b) { return a < b ? b : a; }
static __forceinline void push_00684790(unsigned int*& b, unsigned int*& e, unsigned int*& c, const unsigned int& v)
{
    if (e != c) {
        if (e) *e = v;
        ++e;
        return;
    }
    unsigned int bytes = (char*)e - (char*)b;
    unsigned int n = (int)bytes >> 2;
    unsigned int one = 1;
    unsigned int cap = n + max_00684790(n, one);
    unsigned int* nb = cap ? (unsigned int*)FUN_0090cf54(cap * 4) : 0;
    unsigned int* p;
    if (e == b) p = nb;
    else p = (unsigned int*)((char*)FUN_009eeb70(nb, b, bytes) + bytes);
    *p = v;
    e = p + 1;
    if (b) FUN_0090cf63(b);
    b = nb;
    c = nb + cap;
}
#pragma code_seg(".text$00684790")
void C_00684790::Run(T_00684790* t)
{
    unsigned int* b = 0;
    unsigned int* e = 0;
    unsigned int* c = 0;
    unsigned int tri[3];
    tri[0] = 0;
    tri[1] = 0;
    tri[2] = 0;
    I104_00684790* c_7 = m104;
    I104_00684790* c_117 = *(I104_00684790* volatile*)&c_7;
    for (unsigned int i = 0; i < c_117->Count(); ++i)
    {
        m104->Get(i, tri);
        push_00684790(b, e, c, tri[0]);
        unsigned int* c_211 = b;
        push_00684790(c_211, e, c, tri[2]);
        unsigned int* c_147 = b;
        push_00684790(c_147, e, c, tri[1]);
    }
    unsigned int* c_50 = b;
    t->Set(c_50, e - c_50);
    if (b != 0)
    {
        FUN_0090cf63(b);
    }
}
#pragma code_seg()
