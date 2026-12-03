struct G194A_0053CD30 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual long long S18();
    virtual void v7();
    virtual void S20(int a, int b);
};
struct G194E_0053CD30 {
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
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void Sac(int a);
    virtual void Sb0(int a);
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void Sc8(void *a);
};
struct G194B_0053CD30 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void S1c(int a, int b, float c, float d);
};
extern G194A_0053CD30 *DAT_00b43d64;
extern G194E_0053CD30 *DAT_00b43dc4;
extern G194B_0053CD30 *DAT_00b43d60;
struct G194P_0053CD30 { char pad[0x98]; float f98; char pad2[0x20c - 0x9c]; char b20c; };
struct G194_0053CD30 {
    char pad[0x40]; int f40; int f44; int f48;
    bool Base_0055C600(G194P_0053CD30 *p, int x);
    void Sub_0050D870();
    bool M(G194P_0053CD30 *p, int x);
};
#pragma code_seg(".text$0053CD30")
bool G194_0053CD30::M(G194P_0053CD30 *p, int x)
{
    Base_0055C600(p, x);
    if (p->f98 > 1000.0f) {
        G194A_0053CD30 *a = DAT_00b43d64;
        if (a && a->S18() > 0x32) {
            a->S20(0x32, 0);
            G194E_0053CD30 *e = DAT_00b43dc4;
            if (e) {
                e->Sac(0x32);
                e->Sc8(&f40);
                e->Sb0(1);
            }
        } else {
            Sub_0050D870();
            p->b20c = 0;
        }
        G194B_0053CD30 *b = DAT_00b43d60;
        if (b) b->S1c(f40, f48, 48.0f, 10.0f);
        p->f98 = 0;
    }
    return 1;
}
#pragma code_seg()
