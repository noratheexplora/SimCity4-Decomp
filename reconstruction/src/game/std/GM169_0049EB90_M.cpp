void *__cdecl G169_Alloc_0090CF54(unsigned n);
struct G169It_0049EB90 {
    char *cur, *first, *last; char **node;
    void SetNode(char **n) { node = n; first = *n; last = first + 0x80; }
};
struct G169_0049EB90 {
    G169It_0049EB90 start, finish;
    char **map; unsigned map_size;
    static const unsigned &Mx(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void F(unsigned n);
};
#pragma code_seg(".text$0049EB90")
void G169_0049EB90::F(unsigned n)
{
    unsigned nodes = (n >> 4) + 1;
    unsigned two = nodes + 2, eight = 8;
    map_size = Mx(eight, two);
    map = map_size ? (char **)G169_Alloc_0090CF54(map_size * 4) : 0;
    char **ns = map + ((map_size - nodes) >> 1);
    char **nf = ns + nodes;
    for (char **c = ns; c < nf; ++c)
        *c = (char *)G169_Alloc_0090CF54(0x80);
    start.SetNode(ns);
    finish.SetNode(nf - 1);
    start.cur = start.first;
    finish.cur = finish.first + (n & 0xf) * 8;
}
#pragma code_seg()
