//@@block 006764B0
#include <vector>
struct Less67_006764B0 {};
extern const unsigned int g_primes_a829b0_006764B0[28];
const unsigned int * __cdecl LowerBound67_006764B0(const unsigned int *, const unsigned int *, const unsigned int &, Less67_006764B0, int *);
struct Node67_006764B0 { Node67_006764B0 *next; const char *key; };
inline unsigned int HashStr67_006764B0(const char *s)
{
    unsigned int h = 0;
    for (; *s; ++s)
        h = 5 * h + *s;
    return h;
}
class HashTable67_006764B0 {
public:
    void resize(unsigned int hint);
    int hasher; std::vector<Node67_006764B0 *> buckets;
};
#pragma code_seg(".text$006764B0")
void HashTable67_006764B0::resize(unsigned int hint)
{
    const unsigned int old_n = buckets.size();
    int c_107 = hint;
    if (c_107 > old_n)
    {
        Less67_006764B0 a_527 = Less67_006764B0();
        const unsigned int *pos = LowerBound67_006764B0(g_primes_a829b0_006764B0, g_primes_a829b0_006764B0 + 28, c_107, a_527, 0);
        const unsigned int n = (pos == g_primes_a829b0_006764B0 + 28) ? 0xfffffffb : *pos;
        if (n > old_n)
        {
            std::vector<Node67_006764B0 *> tmp_006764B0(n, (Node67_006764B0 *)0);
            for (unsigned int bucket = 0; bucket < old_n; ++bucket)
            {
                Node67_006764B0 *first = buckets[bucket];
                while (first)
                {
                    unsigned int nb = HashStr67_006764B0(first->key) % n;
                    buckets[bucket] = first->next;
                    first->next = tmp_006764B0[nb];
                    tmp_006764B0[nb] = first;
                    first = buckets[bucket];
                }
            }
            buckets.swap(tmp_006764B0);
        }
    }
}
#pragma code_seg()
