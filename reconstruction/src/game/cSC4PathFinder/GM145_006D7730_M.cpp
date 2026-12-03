struct G145Nd_006D7730 {
    unsigned key; int f4; int f8; int fc; char b10; char b11; char pad[6]; G145Nd_006D7730 *next; unsigned bucket; char pad2[4];
};
struct G145V_006D7730 {
    char **begin; char **end;
    void Push(char **v);
    int Size() { return end - begin; }
};
void *G145New_006D7730(unsigned n);
void G145Init_006D7730(unsigned key, void *a, void *b, void *c);
struct G145H_006D7730 {
    int pad0;
    G145Nd_006D7730 *buckets[0xc07];
    G145V_006D7730 pages;
    int p3028;
    char *cur;
    char *limit;
    int idx;
    G145Nd_006D7730 *Get(unsigned key);
};
#pragma code_seg(".text$006D7730")
G145Nd_006D7730 *G145H_006D7730::Get(unsigned key)
{
    unsigned h = (key * 0x9e3779b1u) % 0xc07;
    for (G145Nd_006D7730 *q = buckets[h]; q; q = q->next)
        if (q->key == key)
            return q;
    if (cur == limit) {
        ++idx;
        if (idx == pages.Size()) {
            char *p = (char *)G145New_006D7730(0x24000);
            pages.Push(&p);
        }
        cur = pages.begin[idx];
        limit = cur + 0x24000;
    }
    G145Nd_006D7730 *n = (G145Nd_006D7730 *)cur;
    cur += 0x24;
    n->next = buckets[h];
    buckets[h] = n;
    n->bucket = h;
    n->key = key;
    n->b10 = 0;
    n->b11 = 0;
    G145Init_006D7730(key, (char *)n + 0x13, (char *)n + 0x14, (char *)n + 0x16);
    return n;
}
#pragma code_seg()
