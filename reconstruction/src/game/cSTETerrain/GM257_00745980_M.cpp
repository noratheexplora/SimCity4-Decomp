void *__cdecl G257_Alloc_0090CF54(unsigned n);
struct G257It_00745980 {
    char *cur, *first, *last; char **node;
    void SetNode(char **n) { node = n; first = *n; last = first + 0x80; }
};
struct G257_00745980 {
    G257It_00745980 start, finish;
    char **map; unsigned map_size;
    static const unsigned &Mx(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void F(unsigned n);
};
#pragma code_seg(".text$00745980")
void G257_00745980::F(unsigned n)
{
    unsigned nodes = (n >> 5) + 1;
    unsigned two = nodes + 2, eight = 8;
    map_size = Mx(eight, two);
    map = map_size ? (char **)G257_Alloc_0090CF54(map_size * 4) : 0;
    char **ns = map + ((map_size - nodes) >> 1);
    char **nf = ns + nodes;
    for (char **c = ns; c < nf; ++c)
        *c = (char *)G257_Alloc_0090CF54(0x80);
    start.SetNode(ns);
    finish.SetNode(nf - 1);
    start.cur = start.first;
    finish.cur = finish.first + (n & 0x1f) * 4;
}
#pragma code_seg()
