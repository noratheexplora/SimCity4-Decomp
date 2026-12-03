//@@block 006A7BF0
struct Nd6A { Nd6A* a; Nd6A* p; Nd6A* l; Nd6A* r; };
struct Pr6A { Nd6A* h; int sz; int x;
    Pr6A(const Pr6A&);
    void Erase(Nd6A*);
    void Dtor(); };
extern "C" void Free_90cf63(void*);
extern "C" void Adj_6a6e40(int*, int, int, int, Pr6A);
#pragma code_seg(".text$006A7BF0")
void F6A7BF0(int* first, int* last, Pr6A o)
{
    int n = last - first;
    if (n < 2) {
        if (o.sz) {
            o.Erase(o.h->p);
            o.h->l = o.h;
            o.h->p = 0;
            o.h->r = o.h;
            o.sz = 0;
        }
        if (o.h) Free_90cf63(o.h);
        return;
    }
    int i = (n - 2) / 2;
    for (;;) {
        Adj_6a6e40(first, i, n, first[i], o);
        if (i == 0) break;
        --i;
    }
    o.Dtor();
}
#pragma code_seg()




