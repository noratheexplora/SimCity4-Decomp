struct G179_O_005ED170 { virtual void d0(); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void Set(bool b); };
struct G179_S_005ED170 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual G179_O_005ED170* Get(); };
struct G179_C_005ED170 {
    char pad[8]; G179_S_005ED170 sub; char pad2[0x37 - 12]; unsigned char f0 : 1; unsigned char f1 : 1;
    void F1A0(int a);
    bool Set(bool b);
};
#pragma code_seg(".text$005ED170")
bool G179_C_005ED170::Set(bool b)
{
bool r = false; if (f1 != (unsigned char)b) { G179_O_005ED170* o = sub.Get(); if (o) { o->AddRef(); if (b) { if (!f0) F1A0(1); f1 = 1; } else { f1 = 0; } o->Set(b);  r = true; o->Release(); } } else r = true; return r;
}
#pragma code_seg()
