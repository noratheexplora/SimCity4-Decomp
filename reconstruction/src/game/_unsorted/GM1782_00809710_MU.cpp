extern "C" void FUN_0090cf63_00809710(void*);
struct K809_00809710 { unsigned a, b; };
struct N809_00809710 { N809_00809710* next; unsigned a, b; };
inline bool Eq809_00809710(const N809_00809710* n, const K809_00809710& k) { return n->a == k.a && n->b == k.b; }
struct BV809_00809710 { N809_00809710** b; N809_00809710** e; int c; unsigned size() const { return e - b; } N809_00809710*& operator[](unsigned i) { return b[i]; } };
struct H809_00809710 { int x; BV809_00809710 bk; unsigned num; unsigned erase(const K809_00809710& k); };
#pragma code_seg(".text$00809710")
unsigned H809_00809710::erase(const K809_00809710& k)
{
    unsigned n = k.b % bk.size();
    N809_00809710* first = bk[n];
    unsigned erased = 0;
    if (first)
    {
        N809_00809710* cur = first;
        N809_00809710* next = cur->next;
        while (next)
        {
            if (Eq809_00809710(next, k))
            {
                cur->next = next->next;
                FUN_0090cf63_00809710(next);
                next = cur->next;
                ++erased;
                --num;
            }
            else
            {
                cur = next;
                next = cur->next;
            }
        }
        if (Eq809_00809710(first, k))
        {
            bk[n] = first->next;
            FUN_0090cf63_00809710(first);
            ++erased;
            --num;
        }
    }
    return erased;
}
#pragma code_seg()
