//@@block 004A4760
void __cdecl op_delete18_004A4760(void*);
struct K18_004A4760 { unsigned a, b; };
struct N18_004A4760 { N18_004A4760* next; unsigned a, b; };
struct EqK18_004A4760 { EqK18_004A4760() {} bool operator()(const K18_004A4760& a, const K18_004A4760& b) const { return a.a == b.a && a.b == b.b; } };
inline bool Eq18_004A4760(const N18_004A4760* n, const K18_004A4760& k) { return n->a == k.a && n->b == k.b; }
struct BV18_004A4760 { N18_004A4760** b; N18_004A4760** e; int c; unsigned size() const { return e - b; } N18_004A4760*& operator[](unsigned i) { return b[i]; } };
struct H18_004A4760 { int x; BV18_004A4760 bk; unsigned num; unsigned erase(const K18_004A4760& k); };
#pragma code_seg(".text$004A4760")
unsigned H18_004A4760::erase(const K18_004A4760& k)
{
    unsigned n = ((k.a & 0xf) << 4 | (k.b & 0xf)) % bk.size();
    N18_004A4760* first = bk[n];
    unsigned erased = 0;
    if (first)
    {
        N18_004A4760* cur = first;
        N18_004A4760* next = cur->next;
        while (next)
        {
            if (Eq18_004A4760(next, k))
            {
                cur->next = next->next;
                op_delete18_004A4760(next);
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
        if (Eq18_004A4760(first, k))
        {
            bk[n] = first->next;
            op_delete18_004A4760(first);
            ++erased;
            --num;
        }
    }
    return erased;
}
#pragma code_seg()
