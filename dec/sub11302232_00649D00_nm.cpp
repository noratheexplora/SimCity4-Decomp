struct V3 { int x, y, z; };
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual V3 Get();
};
struct VB { virtual void q0(); };
struct A {
    virtual void v0(); virtual void AddRef();
    int a4;
    Sub sub;
    char padA[0x40 - 0xc];
};
struct Mid : virtual VB { };
struct G145 : A, Mid {
    char pad[0x68 - 0x44];
    unsigned char cnt;
    unsigned char flags;
    char pad3[0x90 - 0x6a];
    V3 v;
    void F(int a1, int a2, VB **arr, int a4, int *count);
};
#pragma code_seg(".text$00649D00")
void G145::F(int a1, int a2, VB **arr, int a4, int *count)
{
    V3 t = sub.Get();
    *count = 0;
    v.x = t.x;
    v.y = t.y;
    v.z = t.z;
    flags |= 1;
    cnt++;
    arr[(*count)++] = this;
    AddRef();
}
#pragma code_seg()
// submitted: wave6-b; model claude-opus-5-5
