struct G129_S_00553570 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void S7(int a);
    virtual void S8();
    virtual void S9(int a);
};
struct G129_E_00553570 { int pad[2]; int val; };
struct G129_Sub_00553570 { bool W(G129_S_00553570* s); };
struct G129_C_00553570 {
    char pad[0xa84];
    int f84;
    int f88;
    G129_E_00553570* fb;
    G129_E_00553570* fa;
    int fpad[7];
    G129_Sub_00553570 sub;
    bool Base_0050CB80(G129_S_00553570* s);
    bool F(G129_S_00553570* s);
};
#pragma code_seg(".text$00553570")
bool G129_C_00553570::F(G129_S_00553570* s)
{
    s->S7(3);
    bool r = Base_0050CB80(s);
    if (r) {
        s->S9(f84);
        int v = 0;
        if (fa != fb) v = fa->val;
        s->S9(v);
        r = sub.W(s);
    }
    return r;
}
#pragma code_seg()
