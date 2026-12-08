//@@block 004B2970
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct E_4B2970 { int k; int a; short s; };
struct FT_4B2970 {};
struct EV_4B2970 {
    E_4B2970* b; E_4B2970* e; E_4B2970* c;
    void ins(E_4B2970* pos, const E_4B2970& x, const FT_4B2970& t, unsigned n, bool atend);
    __forceinline void push_back(const E_4B2970& x) {
        if (e != c) { if (e) *e = x; ++e; }
        else ins(e, x, FT_4B2970(), 1, true);
    }
};
struct Rec_4B2970 { char pad[0x10]; EV_4B2970 v; };
struct S_4B2970 {
    V16 virtual Rec_4B2970* get(int);
    int* F(int a, int key);
};
#pragma code_seg(".text$004B2970")
int* S_4B2970::F(int a, int key)
{
    Rec_4B2970* r = get(a);
    if (r)
    {
        for (E_4B2970* p = r->v.b; p != r->v.e; ++p)
        {
            if (p->k == key)
            {
                return &p->a;
            }
        }
    }
    {
        E_4B2970 t;
        t.k = key;
        t.a = 0;
        t.s = 0;
        r->v.push_back(t);
    }
    return &(r->v.e - 1)->a;
}
#pragma code_seg()


