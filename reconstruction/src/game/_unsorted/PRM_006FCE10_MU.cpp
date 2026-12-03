//@@block 006FCE10
typedef unsigned long u32_006FCE10;
template <int N> struct Idx_006FCE10 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_006FCE10<N>) = 0; };
template <> struct Fill<0> {};
struct Sa_006FCE10 : Fill<5> { virtual int Create(u32_006FCE10 clsid, u32_006FCE10 iid, void *out) = 0; };
struct Sb_006FCE10 : Fill<3> { virtual void *Alloc(int n) = 0; virtual void Free(void *p) = 0; };
struct Hold_006FCE10 { Sb_006FCE10 *p; long F411870(); };
Sa_006FCE10 *__cdecl GetSrv_8793EC_006FCE10();
extern Sb_006FCE10 *g_B207E4_006FCE10;
struct Node_006FCE10 { Node_006FCE10 *next, *prev; };
struct It { Node_006FCE10 *p; It(Node_006FCE10 *q) : p(q) {} It(const It &o) : p(o.p) {} };
struct Lst_006FCE10 { Node_006FCE10 *head; void Cp(It n, Node_006FCE10 *h, Lst_006FCE10 *src, void *loc); };
inline It mk_006FCE10(Node_006FCE10 *n) { return It(n->next); }
#pragma code_seg(".text$006FCE10")
Lst_006FCE10 * __cdecl F6FCE10_006FCE10(Lst_006FCE10 **first, Lst_006FCE10 **last, Lst_006FCE10 *dest, const bool *tag)
{
    Hold_006FCE10 loc;
    Lst_006FCE10 *cur = dest;
    for (; first != last; ++first, ++cur)
    {
        if (cur)
        {
            cur->head = 0;
            if (g_B207E4_006FCE10 == 0)
            {
                loc.p = g_B207E4_006FCE10;
                Sa_006FCE10 *s = GetSrv_8793EC_006FCE10();
                if (s)
                {
                    s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
                }
                g_B207E4_006FCE10 = loc.p;
                loc.F411870();
            }
            Node_006FCE10 *n = (Node_006FCE10 *)g_B207E4_006FCE10->Alloc(12);
            n->next = n;
            n->prev = n;
            cur->head = n;
            Node_006FCE10 * a_9 = (*first)->head;
            Lst_006FCE10 * a_238 = *first;
            It a_39 = mk_006FCE10(n);
            cur->Cp(a_39, a_9, a_238, &loc);
        }
    }
    return cur;
}
#pragma code_seg()
