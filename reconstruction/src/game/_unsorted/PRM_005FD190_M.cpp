template<int N> struct Idx_005FD190 {};
template<int N> struct Fill_005FD190 : Fill_005FD190<N - 1> { virtual void f(Idx_005FD190<N>); };
template<> struct Fill_005FD190<0> {};
struct A5FD_005FD190 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void *a3(void *t); };
struct Sub5FD_005FD190 : Fill_005FD190<124> { virtual void s124(A5FD_005FD190 *a); };
struct T5FD_005FD190 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void m8(void *x);
    int pad4; Sub5FD_005FD190 s;
    bool F(A5FD_005FD190 *a);
};
#pragma code_seg(".text$005FD190")
bool T5FD_005FD190::F(A5FD_005FD190 *a)
{
    if (a)
    {
        s.s124(a);
        char tmp[12];
        m8((a->a3(tmp)));
        return true;
    }
    return false;
}
#pragma code_seg()
