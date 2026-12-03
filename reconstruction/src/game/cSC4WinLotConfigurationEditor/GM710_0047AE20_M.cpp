//@@block 0047AE20
struct IRef { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct Cur {
    void* vt; IRef* h; char d[0x20];
    Cur(int g, int i);
    ~Cur();
};
__forceinline void Assign(IRef*& d, IRef* s)
{
    IRef* o = d;
    if (s != o) {
        if (s) s->AddRef();
        d = s;
        if (o) o->Release();
    }
}
struct Ed {
    char _0[0x140]; IRef* c0; IRef* c1; IRef* c2; IRef* c3; IRef* c4; IRef* c5; IRef* c6;
    void LoadCursors();
};
#pragma code_seg(".text$0047AE20")
void Ed::LoadCursors()
{
    Cur a(0x46a006b0, 0x4a5cdc3a);
    Cur b(0x46a006b0, 0x4a5cdc3b);
    Cur c(0x46a006b0, 0x4a5cdc3c);
    Cur d(0x46a006b0, 0x4a5cdc3d);
    Cur e(0x46a006b0, 0x4a5cdc3e);
    Cur f(0x46a006b0, 0x4a5cdc3f);
    Cur g(0x46a006b0, 0x4a5cdc40);
    Assign(c0, f.h);
    Assign(c1, a.h);
    Assign(c2, c.h);
    Assign(c3, e.h);
    Assign(c6, b.h);
    Assign(c5, d.h);
    Assign(c4, g.h);
}
#pragma code_seg()
