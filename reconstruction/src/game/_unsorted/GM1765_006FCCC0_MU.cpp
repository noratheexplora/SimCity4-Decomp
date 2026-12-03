//@@block 006FCCC0
struct Nd6F_006FCCC0 { Nd6F_006FCCC0* next; Nd6F_006FCCC0* prev; };
struct It6F_006FCCC0 { Nd6F_006FCCC0* p; It6F_006FCCC0(Nd6F_006FCCC0* q) : p(q) {} It6F_006FCCC0(const It6F_006FCCC0 &o) : p(o.p) {} };
struct Hold6F_006FCCC0 { void* p; void Rel(); };
struct Al6F_006FCCC0 { virtual void f0_006FCCC0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned); };
struct Sv6F_006FCCC0 { virtual void f0_006FCCC0(); virtual void f1(); virtual void f2(); virtual void f3_006FCCC0(); virtual void f4_006FCCC0(); virtual void Create(unsigned, unsigned, Hold6F_006FCCC0*); };
extern Al6F_006FCCC0* g_B207E4_006FCCC0;
extern "C" Sv6F_006FCCC0* GetSrv_8793EC_006FCCC0();
struct Lst6F_006FCCC0 { Nd6F_006FCCC0* head; void Cp(It6F_006FCCC0, Nd6F_006FCCC0*, Lst6F_006FCCC0*, Hold6F_006FCCC0*); };
#pragma code_seg(".text$006FCCC0")
Lst6F_006FCCC0* F6FCCC0_006FCCC0(Lst6F_006FCCC0* first, unsigned n, Lst6F_006FCCC0** src)
{
    Lst6F_006FCCC0* dest = first;
    Hold6F_006FCCC0 loc;
    for (; n > 0; --n, ++dest) {
        if (dest) {
            dest->head = 0;
            Al6F_006FCCC0 *a = g_B207E4_006FCCC0;
            if (!a) {
                loc.p = a;
                Sv6F_006FCCC0* s = GetSrv_8793EC_006FCCC0();
                if (s)
                    s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
                g_B207E4_006FCCC0 = (Al6F_006FCCC0*)loc.p;
                loc.Rel();
                a = g_B207E4_006FCCC0;
            }
            Nd6F_006FCCC0* nd = (Nd6F_006FCCC0*)a->Alloc(12);
            nd->next = nd;
            nd->prev = nd;
            dest->head = nd;
            Lst6F_006FCCC0* s2 = *src;
            Nd6F_006FCCC0* last = s2->head;
            It6F_006FCCC0 it(nd->next);
            dest->Cp(it, last, s2, &loc);
        }
    }
    return dest;
}
#pragma code_seg()

