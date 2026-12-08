struct E69C { unsigned char a, p1, p2, p3, b; unsigned char Index() const { return (unsigned char)(a * 4 + b + 1); } };
struct M69C { E69C *Find(const int *key); };
extern M69C g_map_00b48584;
#pragma code_seg(".text$0069CCB0")
char __stdcall F405n(int k)
{
    int key = k;
    E69C *e = g_map_00b48584.Find(&key);
    unsigned char r = (unsigned char)(e->a << 2);
    r = (unsigned char)(r + e->b);
    return ++r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
