//@@block 004B24C0
struct X4B2 { int a, b, c; void Copy(const X4B2 *o); };
struct E4B2 { X4B2 x; short s; short pad; E4B2 &operator=(const E4B2 &o) { x.Copy(&o.x); s = o.s; return *this; } };
struct Arr4B2 { E4B2 e[4]; Arr4B2 &Assign(const E4B2 *o); };
#pragma code_seg(".text$004B24C0")
Arr4B2 &Arr4B2::Assign(const E4B2 *o)
{
    for (int i = 0; i < 4; ++i)
        e[i] = o[i];
    return *this;
}
#pragma code_seg()
