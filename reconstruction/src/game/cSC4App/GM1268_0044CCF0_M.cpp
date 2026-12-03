//@@block 0044CCF0
void __cdecl FUN_0090cf63(int p);
struct Buf1268_0044CCF0 {
    int b; int e, c, x;
    __forceinline ~Buf1268_0044CCF0() { if (b) FUN_0090cf63(b); }
};
struct Str1268_0044CCF0 {
    virtual void v0();
    Buf1268_0044CCF0 s;
    Str1268_0044CCF0();
    __forceinline ~Str1268_0044CCF0() { }
};
struct Base1268_0044CCF0 {
    char pad[0x30];
    ~Base1268_0044CCF0();
};
struct D1268_0044CCF0 : Base1268_0044CCF0 {
    Str1268_0044CCF0 s30, s44, s58, s6c, s80;
    ~D1268_0044CCF0();
};
#pragma code_seg(".text$0044CCF0")
D1268_0044CCF0::~D1268_0044CCF0()
{
}
#pragma code_seg()










