struct N383r_0060D650 { N383r_0060D650 *next; unsigned short key; int val; };
struct It383_0060D650 { N383r_0060D650 *cur; };
struct W383r_0060D650 {
    char pad[0x10];
    struct Vec_0060D650 { N383r_0060D650 **bb, **be; unsigned size() const { return be - bb; } N383r_0060D650 *&operator[](unsigned i) { return bb[i]; } } buckets;
    static It383_0060D650 Look(N383r_0060D650 *f, unsigned short key) { N383r_0060D650 *q = f; for (; q; q = q->next) if (q->key == key) break; It383_0060D650 r; r.cur = q; return r; }
    int Get(unsigned char hi, unsigned lo);
};
#pragma code_seg(".text$0060D650")
int W383r_0060D650::Get(unsigned char hi, unsigned lo)
{
    unsigned short key = (unsigned short)((hi << 8) | lo);
    unsigned n = buckets.size();
    unsigned idx = key % n;
    It383_0060D650 it = Look(buckets[idx], key);
    if (it.cur == 0)
    {
        return 0;
    }
    else
    {
        return it.cur->val;
    }
}
#pragma code_seg()
