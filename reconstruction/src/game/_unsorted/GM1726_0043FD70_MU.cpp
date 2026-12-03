template<int N> struct Idx_0043FD70 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_0043FD70<N>); };
template<> struct Fill<0> { virtual void f(Idx_0043FD70<0>); };
struct C43_0043FD70 : Fill<16> {
    virtual void Draw_0043FD70(int, int, int, int);
    void F();
    char pad[0x9c];
    int mode;      // a0
    char pad2[0x10];
    int a, b, c, d; // b4..c0
};
#pragma code_seg(".text$0043FD70")
void C43_0043FD70::F()
{
switch (mode) { case 1: Draw_0043FD70(a, b, c, d); break; case 2: Draw_0043FD70(a, b, c, d); break; case 0x11: Draw_0043FD70(a, b, c, d); break; }
}
#pragma code_seg()
