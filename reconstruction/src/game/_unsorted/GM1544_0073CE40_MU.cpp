//@@block 0073CE40
struct S73C_0073CE40 { int e, f, g, h; char i;
  S73C_0073CE40 &operator=(const S73C_0073CE40 &o) { e = o.e; f = o.f; g = o.g; h = o.h; i = o.i; return *this; } };
struct E73C_0073CE40 { int a, b, c, d; S73C_0073CE40 s; };
#pragma code_seg(".text$0073CE40")
E73C_0073CE40 *__cdecl CopyBackward73C_0073CE40(E73C_0073CE40 *first, E73C_0073CE40 *last, E73C_0073CE40 *result)
{
    for (int n = last - first; n > 0; --n)
        *--result = *--last;
    return result;
}
#pragma code_seg()

