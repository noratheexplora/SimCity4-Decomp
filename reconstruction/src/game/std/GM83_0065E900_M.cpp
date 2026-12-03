struct P83_0065E900 { void *it; bool ok; P83_0065E900() {} P83_0065E900(const P83_0065E900 &o) : it(o.it), ok(o.ok) {} };
struct S83_0065E900 {
    void F_0046C0E0(P83_0065E900 *out, int v);
    P83_0065E900 Ins(int v);
};
#pragma code_seg(".text$0065E900")
P83_0065E900 S83_0065E900::Ins(int v)
{
    P83_0065E900 r;
    F_0046C0E0(&r, v);
    return P83_0065E900(r);
}
#pragma code_seg()
