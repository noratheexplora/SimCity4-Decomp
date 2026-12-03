//@@block 0069F550
struct X1346_0069F550_0069F550 {
    int e, f, g;
    X1346_0069F550_0069F550 &operator=(const X1346_0069F550_0069F550 &o)
    { e = o.e; f = o.f; g = o.g; return *this; }
};
struct E1346_0069F550_0069F550 {
    int a, b, c;
    char d;
    X1346_0069F550_0069F550 x;
};
#pragma code_seg(".text$0069F550")
E1346_0069F550_0069F550 *__cdecl Fn1346_0069F550_0069F550(E1346_0069F550_0069F550 *first, E1346_0069F550_0069F550 *last, E1346_0069F550_0069F550 *result)
{
    for (int n = last - first; n > 0; --n)
        *--result = *--last;
    return result;
}
#pragma code_seg()
