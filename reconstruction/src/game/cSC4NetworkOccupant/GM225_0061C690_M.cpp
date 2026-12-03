struct G225U_0061C690 { virtual void V0(); virtual void AddRef(); virtual void Release(); };
struct G225Sw_0061C690 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void Get(unsigned a, unsigned b, void* out);
};
struct G225P_0061C690 { G225U_0061C690* p; void Dtor_004495c0(); };
struct G225R_0061C690 {
    virtual void R0();
    virtual void R1();
    virtual void R2();
    virtual void R3();
    virtual void R4();
    virtual void R5();
    virtual void R6();
    virtual void R7();
    virtual void R8();
    virtual void R9();
    virtual void R10();
    virtual void R11();
    virtual void R12();
    virtual void R13();
    virtual void R14();
    virtual void R15();
    virtual void R16();
    virtual void R17();
    virtual void R18();
    virtual void R19();
    virtual void R20();
    virtual void R21();
    virtual void R22();
    virtual void R23();
    virtual void R24();
    virtual void R25();
    virtual void R26();
    virtual void R27();
    virtual void R28();
    virtual void R29();
    virtual void R30();
    virtual void R31();
    virtual void R32();
    virtual void R33();
    virtual void R34();
    virtual void R35();
    virtual void R36();
    virtual void R37();
    virtual void R38();
    virtual void R39();
    virtual void R40();
    virtual void R41();
    virtual void R42();
    virtual void R43();
    virtual void R44();
    virtual void R45();
    virtual void R46();
    virtual void R47();
    virtual void R48();
    virtual void R49();
    virtual void R50();
    virtual void R51();
    virtual void R52();
    virtual void R53();
    virtual void R54();
    virtual void R55();
    virtual void R56();
    virtual void R57();
    virtual void R58();
    virtual void R59();
    virtual void R60();
    virtual void R61();
    virtual void R62();
    virtual void R63();
    virtual void R64();
    virtual void R65();
    virtual void R66();
    virtual void R67();
    virtual void R68();
    virtual void Reg(void (__cdecl* cb)(), int z);
};
struct G225X_0061C690 { void Init_007d2b50(int,int,int,int,int,int,int,int,int,int,int,float,int,int); };
struct G225Nd_0061C690 { int a, parent, left, right; };
struct G225C_0061C690 {
    G225Nd_0061C690* head;
    int size;
    void Free_0046f820(int n);
    void Ins_0049a050(void* out, const void* v);
};
G225Sw_0061C690* __cdecl G225F_008793ec();
void __cdecl FUN_0061c520();
extern char DAT_00b45250;
extern G225U_0061C690* DAT_00b45254;
extern G225U_0061C690* DAT_00b43ca8;
extern G225U_0061C690* DAT_00b45258;
extern G225R_0061C690* DAT_00b43c94;
extern G225X_0061C690 DAT_00b45260, DAT_00b45268, DAT_00b45270;
extern G225C_0061C690 DAT_00b4528c;
extern int DAT_00aa7d40[];
#pragma code_seg(".text$0061C690")
bool __cdecl G225_0061C690()
{
    if (!DAT_00b45250) {
        DAT_00b45250 = 1;
        DAT_00b45254 = DAT_00b43ca8;
        if (DAT_00b43ca8) DAT_00b43ca8->AddRef();
        G225P_0061C690 q;
        q.p = 0;
        G225Sw_0061C690* w = G225F_008793ec();
        if (w) w->Get(0x1ac0e11a, 0xfac0e219, &q);
        DAT_00b45258 = q.p;
        q.p->AddRef();
        DAT_00b43c94->Reg(FUN_0061c520, 0);
        DAT_00b45260.Init_007d2b50(1,1,1,1,1,1,1,3,4,5,4,0.1f,1,-1);
        DAT_00b45268.Init_007d2b50(1,1,1,0,0,1,1,3,-1,-1,-1,-1.0f,1,-1);
        DAT_00b45270.Init_007d2b50(1,1,1,1,1,1,1,2,1,1,4,0.1f,1,-1);
        if (DAT_00b4528c.size) {
            DAT_00b4528c.Free_0046f820(DAT_00b4528c.head->parent);
            DAT_00b4528c.head->left = (int)DAT_00b4528c.head;
            DAT_00b4528c.head->parent = 0;
            DAT_00b4528c.head->right = (int)DAT_00b4528c.head;
            DAT_00b4528c.size = 0;
        }
        struct { int a; int b; } out;
        int* p = DAT_00aa7d40;
        int n = 13;
        do {
            DAT_00b4528c.Ins_0049a050(&out, p);
            p++;
        } while (--n);
        q.Dtor_004495c0();
    }
    return true;
}
#pragma code_seg()
