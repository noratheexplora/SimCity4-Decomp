struct G224C_Q_00684030 {
    virtual bool QI(unsigned id, void **out);
};
struct G224C_I_00684030 {
    virtual void s0();
    virtual void s1();
    virtual void Release();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void Get2(int *a, int *b);
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void Set1(int *a);
};
struct G224C_H_00684030 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual G224C_Q_00684030 *Get(unsigned id);
};
struct G224C_L_00684030 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void Sel(unsigned i);
    virtual void s12();
    virtual void s13();
    virtual unsigned Count();
};
struct G224C_V_00684030 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void Do(int); };
struct G224C_S_00684030 {
    char pad[8]; char h8; char pad2[0x104-9]; G224C_L_00684030 *lst;
    void deleteKey();
    void F_683de0(int);
};
#pragma code_seg(".text$00684030")
void G224C_S_00684030::deleteKey()
{
    int a, b; int r[4];
    G224C_Q_00684030 *o = ((G224C_H_00684030 *)&h8)->Get(0x3a0f0f21);
    a = -1; b = -1;
    if (o) {
        G224C_I_00684030 *i;
        if (o->QI(0xdaa6b9be, (void **)&i)) {
            i->Get2(&b, &a);
            i->Set1(r);
            i->Release();
        }
    }
    if (a >= 0) {
        unsigned c = lst->Count();
        if ((unsigned)a < c) lst->Sel(a);
        F_683de0(1);
        ((G224C_V_00684030 *)this)->Do(1);
    }
}
#pragma code_seg()
