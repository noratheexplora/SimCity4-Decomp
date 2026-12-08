//@@block 006C6CA0
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" void* __cdecl FUN_0090cf54(unsigned int n);
struct IR6C { virtual void v0(); virtual void AddRef(); };
struct RP6C { IR6C* p; RP6C(const RP6C& o): p(o.p) { if (p) p->AddRef(); } };
struct N6C { N6C* next; N6C* prev; RP6C v; };
struct L6C { void Ins(N6C* pos, N6C* first, N6C* last, const void* tag); };
#pragma code_seg(".text$006C6CA0")
void L6C::Ins(N6C* pos, N6C* first, N6C* last, const void* tag)
{
    for (; first != last; first = first->next)
    {
        N6C* n = (N6C*)FUN_0090cf54(sizeof(N6C));
        new (&n->v) RP6C(first->v);
        N6C* prev = pos->prev;
        n->next = pos;
        n->prev = prev;
        prev->next = n;
        pos->prev = n;
    }
}
#pragma code_seg()



