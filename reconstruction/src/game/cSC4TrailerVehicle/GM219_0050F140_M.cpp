struct G219R_0050F140 { float Q_00913a46(double a, double b); };
extern char DAT_00b21d78[];
struct G219T_0050F140 {
    char pad0[0xc]; G219T_0050F140* next; int id; char pad1[0x44]; float lo, hi;
    float Hi_00505300();
};
struct G219C_0050F140 {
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
    virtual void v11();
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
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void Set(float f, int c);
    char pad[0x80 - 4];
    float base;
    char pad2[0x1c4 - 0x84];
    int grp;
    void D_0050d870();
    void D_0050d580();
    void F(G219T_0050F140* t);
};
#pragma code_seg(".text$0050F140")
void G219C_0050F140::F(G219T_0050F140* t)
{
    if (t) {
        grp = t->id;
        if (t->lo > 0.0f) {
            double h = (t->hi > 0.0f ? t->hi : (t->next ? t->next->Hi_00505300() : 0.0f)); double l = t->lo; float f = ((G219R_0050F140*)DAT_00b21d78)->Q_00913a46(l, h) * 0.0002777778f;
            base = f;
            Set(f, 0);
        }
        D_0050d870();
        D_0050d580();
    }
}
#pragma code_seg()

