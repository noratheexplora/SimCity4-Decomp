//@@block 00697EF0
#include <vector>
typedef std::vector<unsigned long> UV697_00697EF0;
struct N697_00697EF0 { N697_00697EF0* next; unsigned long key; UV697_00697EF0 v; };
extern N697_00697EF0** g_b4859c_00697EF0;
extern N697_00697EF0** g_b485a0_00697EF0;
extern N697_00697EF0** g_b4854c_00697EF0;
extern N697_00697EF0** g_b48550_00697EF0;
__forceinline N697_00697EF0* Find697_00697EF0(N697_00697EF0** b, N697_00697EF0** e, unsigned long key)
{
    N697_00697EF0* n;
    n = b[key % (unsigned)(e - b)];
    while (n && n->key != key) n = n->next;
    return n;
}
struct It697_00697EF0 { N697_00697EF0 *n; void *ht_00697EF0; It697_00697EF0(N697_00697EF0 *a, void *h) : n(a), ht_00697EF0(h) {} };
#pragma code_seg(".text$00697EF0")
int __stdcall F697EF0_00697EF0(UV697_00697EF0* out, unsigned long key)
{
    unsigned r = 0;
    N697_00697EF0* n = Find697_00697EF0(g_b4859c_00697EF0, g_b485a0_00697EF0, key);
    if (n)
    {
        r = n->v.size();
        *out = n->v;
    }
    else
    {
        It697_00697EF0 it(Find697_00697EF0(g_b4854c_00697EF0, g_b48550_00697EF0, key), &g_b4854c_00697EF0);
        if (0 != it.n)
        {
            out->clear();
            out->push_back(key);
        }
    }
    return r;
}
#pragma code_seg()



