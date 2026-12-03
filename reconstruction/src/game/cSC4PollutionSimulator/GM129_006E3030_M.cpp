struct G129_W_006E3030 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual unsigned S11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void S26(unsigned x, unsigned y, short f);
};
struct G129_C_006E3030 {
    char pad[0x4c];
    G129_W_006E3030* w;
    char pad2[0x208 - 0x50];
    char dirty;
    void F(unsigned x, unsigned y, unsigned char f);
};
#pragma code_seg(".text$006E3030")
void G129_C_006E3030::F(unsigned x, unsigned y, unsigned char f)
{
    unsigned s = w->S11();
    w->S26(x >> s, y >> s, f);
    dirty = 1;
}
#pragma code_seg()
