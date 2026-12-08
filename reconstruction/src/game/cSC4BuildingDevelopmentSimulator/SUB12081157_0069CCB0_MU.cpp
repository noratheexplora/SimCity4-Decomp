struct E69C_0069CCB0 { unsigned char a, p1, p2, p3, b; unsigned char Index() const { return (unsigned char)(a * 4 + b + 1); } };
struct M69C_0069CCB0 { E69C_0069CCB0 *Find(const int *key); };
extern M69C_0069CCB0 g_map_00b48584_0069CCB0;
#pragma code_seg(".text$0069CCB0")
char __stdcall F405n_0069CCB0(int k)
{
    int key = k;
    E69C_0069CCB0 *e = g_map_00b48584_0069CCB0.Find(&key);
    unsigned char r = (unsigned char)(e->a << 2);
    r = (unsigned char)(r + e->b);
    return ++r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
