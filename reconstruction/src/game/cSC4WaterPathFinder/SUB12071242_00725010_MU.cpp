void *__cdecl Alloc_005E55E0_00725010(unsigned);
struct Nd_725010_00725010 { unsigned short key; char pad[0xe]; char b10; char b11; char pad2[6]; Nd_725010_00725010 *next; };
struct V_725010_00725010 { char **b, **e, **c; void PB_007EBD30(char **v); unsigned size() const { return e - b; } char *&operator[](unsigned i) { return b[i]; } };
struct H_725010_00725010 {
    Nd_725010_00725010 *buckets[0xc07];
    V_725010_00725010 pages;
    char *cur;
    char *limit;
    unsigned idx;
    Nd_725010_00725010 *Get(unsigned short key);
    __forceinline void *NewNode_00725010()
    {
        if (cur == limit)
        {
            if (++idx == pages.size())
            {
                char *p = (char *)Alloc_005E55E0_00725010(0x1c000);
                pages.PB_007EBD30(&p);
            }
            cur = pages[idx];
            limit = cur + 0x1c000;
        }
        void *n = cur;
        cur += 0x1c;
        return n;
    }
};
#pragma code_seg(".text$00725010")
Nd_725010_00725010 *H_725010_00725010::Get(unsigned short key)
{
    unsigned h = (key * 0x9e3779b1u) % 0xc07;
    for (Nd_725010_00725010 *q = buckets[h]; q; q = q->next)
        if (q->key == key)
            return q;
    Nd_725010_00725010 *n = (Nd_725010_00725010 *)NewNode_00725010();
    n->next = buckets[h];
    buckets[h] = n;
    n->key = key;
    n->b10 = 0;
    n->b11 = 0;
    return n;
}
#pragma code_seg()
// submitted: x1-a; model claude-opus-5-5
