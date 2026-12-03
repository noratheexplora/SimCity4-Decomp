unsigned G155P2_008094F0(unsigned v);
struct G155H_008094F0 { static __forceinline const int &Max(const int &a, const int &b) { return a < b ? b : a; } };
struct G155_008094F0 {
    char pad[0x6c];
    unsigned lim;
    void Find(unsigned a, unsigned b, unsigned c, int *o1, unsigned *o2, unsigned *o3);
};
#pragma code_seg(".text$008094F0")
void G155_008094F0::Find(unsigned a, unsigned b, unsigned c, int *o1, unsigned *o2, unsigned *o3)
{
    *o2 = G155P2_008094F0(b);
    *o3 = G155P2_008094F0(c);
    unsigned s = lim;
    if (a <= s) s = a - 1;
    *o1 = a - s;
    *o2 = G155H_008094F0::Max(1, (int)(*o2 >> s));
    *o3 = G155H_008094F0::Max(1, (int)(*o3 >> s));
}
#pragma code_seg()
