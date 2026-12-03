struct G129_V3_005F5080 { int a, b, c; };
struct G129_S_005F5080 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void S7(int a);
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void S15(void* p);
    virtual void v16();
    virtual void v17();
    virtual bool S18();
};
void __cdecl G129_Wr_005DA580(G129_S_005F5080* s, G129_V3_005F5080* v);
struct G129_C_005F5080 {
    char pad[0x88];
    char f88[0x44];
    int fcc, fd0, fd4;
    bool Base_005ECE90(G129_S_005F5080* s);
    bool F(G129_S_005F5080* s);
};
#pragma code_seg(".text$005F5080")
bool G129_C_005F5080::F(G129_S_005F5080* s)
{
    s->S7(2);
    if (Base_005ECE90(s)) {
        s->S15(f88);
        G129_V3_005F5080 v;
        v.a = fcc; v.b = fd0; v.c = fd4;
        G129_Wr_005DA580(s, &v);
    }
    return !s->S18();
}
#pragma code_seg()
