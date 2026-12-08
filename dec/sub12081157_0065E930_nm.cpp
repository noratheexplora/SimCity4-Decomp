struct S19E { int a, b; float lo, hi;
  bool Merge(const S19E& x) { if (x.hi < hi) hi = x.hi; if (x.lo > lo) lo = x.lo; return hi >= lo; }
  bool Valid() const { return hi >= lo; }
};
struct S19N { S19N* next; S19N* prev; S19E e; };
void* __cdecl S19_alloc(unsigned int);
inline void* operator new(unsigned int, void* p) { return p; }
struct S19L {
    S19N* head;
    S19N* insert(S19N* pos, const S19E& x) {
        S19N* nn = (S19N*)S19_alloc(0x18);
        new (&nn->e) S19E(x);
        S19N* pv = pos->prev;
        nn->next = pos;
        nn->prev = pv;
        pv->next = nn;
        pos->prev = nn;
        return nn;
    }
    void push_back(const S19E& x) { insert(head, x); }
    bool Put(const S19E& x) { insert(head, x); return true; }
};
struct S19Obj { char p[0x4c]; S19L list; bool Add(const S19E&); };
#pragma code_seg(".text$0065E930")
bool S19Obj::Add(const S19E& x)
{
    S19N* head = list.head;
    for (S19N* n = head->next; n != list.head; n = n->next)
        if (n->e.a == x.a && n->e.b == x.b)
            return n->e.Merge(x);
    return list.Put(x);
}
#pragma code_seg()
// submitted: dv2-a; model claude-fable-5-2
// improves: 0065E930
// cleaner: no volatile; real list insert and element Merge instead of generator locals
