struct G118S_006BD950 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Rd5(void *);
    virtual void v6();
    virtual void Rd7(void *);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Rd12(void *);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool Fail18();
};
void __cdecl F5d9730_118(G118S_006BD950 *s, unsigned id, void *p, int z);
struct G118C_006BD950 {
    char pad[0x1c];
    int f1c, f20; int pad24; int f28; char f2c;
    char pad2[0x6c - 0x2d];
    int f6c; int f70;
    bool Read(G118S_006BD950 *s);
};
#pragma code_seg(".text$006BD950")
bool G118C_006BD950::Read(G118S_006BD950 *s)
{
    short ver;
    s->Rd7(&ver);
    if (ver != 1) return false;
    F5d9730_118(s, 0xc9bd939a, &f1c, 0);
    F5d9730_118(s, 0xc9bd939a, &f20, 0);
    F5d9730_118(s, 0xc9bd939a, &f28, 0);
    char b;
    s->Rd5(&b);
    f2c = b != 0;
    s->Rd5(&f6c);
    s->Rd12(&f70);
    return !s->Fail18();
}
#pragma code_seg()
