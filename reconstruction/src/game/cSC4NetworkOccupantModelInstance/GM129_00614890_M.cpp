struct G129_O_00614890 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual char S8(int a, void* p);
};
struct G129_C_00614890 {
    char pad[4];
    char f4[0x24];
    G129_O_00614890* o;
    char pad2[0x94 - 0x2c];
    short s;
    void Base_00801CD0();
    bool F(G129_O_00614890* n, int a);
};
#pragma code_seg(".text$00614890")
bool G129_C_00614890::F(G129_O_00614890* n, int a)
{
    G129_O_00614890* old = o;
    if (n != old) {
        if (n) n->AddRef();
        o = n;
        if (old) old->Release();
    }
    s = (short)a;
    if (!n->S8(a, f4)) return false;
    Base_00801CD0();
    return true;
}
#pragma code_seg()
