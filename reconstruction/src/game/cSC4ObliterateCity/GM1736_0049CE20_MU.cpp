template<int N> struct Idx_0049CE20 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_0049CE20<N>) = 0; };
template<> struct Fill<0> {};
struct R49_0049CE20 { virtual void v0_0049CE20(); virtual void v1_0049CE20(); virtual void Release(); virtual void v3(); virtual void Stop(int); };
void F49CA70_0049CE20(unsigned, int, int, int); // 0x49ca70
struct C49_0049CE20 : Fill<27> {
    virtual void V27_0049CE20();
    char pad[0x40];
    int state; // 0x44
    char pad2[0x94 - 0x48];
    unsigned total; // 0x94
    R49_0049CE20 *r; // 0x98
    void Add(unsigned n);
};
#pragma code_seg(".text$0049CE20")
void C49_0049CE20::Add(unsigned n)
{
    total += n;
    if (total > 20000000 && r) { r->Stop(0); r->Release(); r = 0; }
    if (!r && state != 4) { state = 4; V27_0049CE20(); F49CA70_0049CE20(0xea65224e, 0, 0, 0); }
}
#pragma code_seg()

