struct G37A { void M(int); int pad[4]; };
struct G37B { char pad[0x34]; void M(int); };
struct G37C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual bool V21(int a, int b);
    bool F(int a);
};
struct G37D {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void V20();
    char pad[0xe8 - 4];
    char f;
    char pad2[0x4c - 0x45];
    bool F(char c);
};
#pragma code_seg(".text$006B3B60")
void __cdecl G37_6B3B60(G37A *a, G37A *b, int x) { for (; a != b; ++a) a->M(x); }
#pragma code_seg(".text$00804680")
void __cdecl G37_804680(G37B *a, G37B *b, int x) { for (; a != b; ++a) a->M(x); }
#pragma code_seg(".text$00702260")
bool G37C::F(int a) {
    bool r = false;
    for (int i = 0; i < 11; i++)
        if (V21(a, i)) r = true;
    return r;
}
#pragma code_seg(".text$007C2C40")
bool G37D::F(char c) {
    if (f != c) { V20(); f = c; }
    return true;
}
#pragma code_seg()
