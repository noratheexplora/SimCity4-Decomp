//@@block 004B28C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct E_4B28C0 { int k; int a; short s; };
struct FT_4B28C0 {};
struct EV_4B28C0 {
    E_4B28C0* b; E_4B28C0* e; E_4B28C0* c;
    void ins(E_4B28C0* pos, const E_4B28C0& x, const FT_4B28C0& t, unsigned n, bool atend);
    __forceinline void push_back(const E_4B28C0& x) {
        if (e != c) { if (e) *e = x; ++e; }
        else ins(e, x, FT_4B28C0(), 1, true);
    }
};
struct Rec_4B28C0 { char pad[0x10]; EV_4B28C0 v; };
struct S_4B28C0 {
    V16 virtual Rec_4B28C0* get(int);
    short* F(int a, int key);
};
#pragma code_seg(".text$004B28C0")
short* S_4B28C0::F(int a, int key)
{
    Rec_4B28C0* r = get(a);
    if (r)
    {
        for (E_4B28C0* p = r->v.b; p != r->v.e; ++p)
        {
            if (p->k == key)
            {
                return &p->s;
            }
        }
    }
    {
        E_4B28C0 t;
        t.k = key;
        t.a = 0;
        t.s = 0;
        r->v.push_back(t);
    }
    return &(r->v.e - 1)->s;
}
#pragma code_seg()


