//@@block 0050EF50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <vector>
struct Rf818_0050EF50 { V1 virtual void AddRef(); };
struct N818_0050EF50 { int v; int a; Rf818_0050EF50* b; int idx; unsigned c; char d; char p15[3]; int f; int e; int p20; int g; };
typedef std::vector<N818_0050EF50*> VEC_0050EF50;
#define ELT_0050EF50(n) n
struct T818_0050EF50 {
    V16 V16 V16 V1 V1 V1 virtual void Add0_0050EF50(int, int, int, char, int, int, int);
    V1 V1 V1 V1 virtual N818_0050EF50* Cur_0050EF50();
    V16 V4 V4 V4 V4 V1 V1 V1 V1 V1 virtual N818_0050EF50* New(int);
    V4 V4 V4 V1 V1 V1 virtual void Push_0050EF50(N818_0050EF50*); virtual void Pop_0050EF50(N818_0050EF50*);
    char pad[0xb4 - 4];
    VEC_0050EF50 v;
    bool Fn(int a, Rf818_0050EF50* b, int c, char d, int e, int f, int g);
};
#pragma code_seg(".text$0050EF50")
bool T818_0050EF50::Fn(int a, Rf818_0050EF50* b, int c, char d, int e, int f, int g)
{
    bool r = false;
    if (a == 0 && b == 0) {
        if (!v.empty()) {
            Add0_0050EF50(0, 0, c, d, e, f, g);
            r = true;
        }
    } else if (v.empty() || Cur_0050EF50()->a != a || Cur_0050EF50()->b != b) {
        Pop_0050EF50(Cur_0050EF50());
        N818_0050EF50* n = New(a);
        v.push_back(ELT_0050EF50(n));
        n->a = a;
        n->b = b;
        n->c = c;
        n->d = d;
        n->e = e;
        n->f = f;
        n->g = g;
        if (b)
            b->AddRef();
        n->idx = v.size() - 1;
        Push_0050EF50(n);
        r = true;
    }
    return r;
}
#pragma code_seg()
