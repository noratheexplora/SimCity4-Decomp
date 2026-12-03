template<int N> struct Idx_00825D70 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_00825D70<N>) = 0; };
template<> struct Fill<0> {};
struct G1729_825D70_00825D70 : Fill<40> {
    virtual ~G1729_825D70_00825D70();
    char pad[0x28];
    int cnt;
    int Release();
};
#pragma code_seg(".text$00825D70")
int G1729_825D70_00825D70::Release()
{
    if (cnt == 1) { cnt = 0; delete this; return 0; }
    return --cnt;
}
#pragma code_seg()
