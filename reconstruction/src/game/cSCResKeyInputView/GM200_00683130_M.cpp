struct G200Ms_00683130 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void M10(void *m, int f);
};
struct G200Ob_00683130 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void M24(unsigned v);
};
struct G200Q_00683130 { virtual char Q(unsigned id, G200Ob_00683130 **out); };
struct G200Cx_00683130 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual void u46();
    virtual void u47();
    virtual void u48();
    virtual void u49();
    virtual void u50();
    virtual void u51();
    virtual void u52();
    virtual void u53();
    virtual void u54();
    virtual void u55();
    virtual void u56();
    virtual void u57();
    virtual void u58();
    virtual void u59();
    virtual void u60();
    virtual void u61();
    virtual void u62();
    virtual int V0FC();
};
struct G200Mg_00683130 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual G200Cx_00683130 *V14();
};
struct G200Msg_00683130 { unsigned id; G200Mg_00683130 *a; unsigned b; };
struct G200Sp_00683130 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual char *VB8();
};
G200Ms_00683130 *__cdecl G200MS_00913B97();
unsigned __cdecl G200Cv_0090FE93(char *s);
struct G200_00683130;
struct G200_00683130 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual G200Q_00683130 *V88(unsigned id);
    char pad[0xe8 - 4]; char f_e8; char pad1[0xf4 - 0xe9]; unsigned f_f4; char pad2[0x10c - 0xf8]; G200Sp_00683130 *spin;
    bool Base_0099CCF0(G200Msg_00683130 *m);
    bool Spin_00682590(G200Mg_00683130 *a, unsigned b);
    void SetFile_006823D0();
    bool DoMessage(G200Msg_00683130 *m);
};
#pragma code_seg(".text$00683130")
bool G200_00683130::DoMessage(G200Msg_00683130 *m)
{
    switch (m->id) {
    case 0x4348b111:
        G200MS_00913B97()->M10(m, 0);
        return true;
    case 0xd:
        return Base_0099CCF0(m);
    default:
        return Base_0099CCF0(m);
    case 0x682876c9:
        return Spin_00682590(m->a, m->b);
    case 0x9b1552d8: {
        int k = m->a->V14()->V0FC();
        if (k != 0x283b52ce) {
            if (k == (int)0xe83b22ee) {
                f_f4 = G200Cv_0090FE93(spin->VB8());
                G200Ob_00683130 *o;
                G200Q_00683130 *q = V88(0x4c93038);
                f_e8 = 1;
                if (q->Q(0x612ce0c3, &o))
                    o->M24(f_f4);
                f_e8 = 0;
            } else
                return true;
        }
        SetFile_006823D0();
        return true;
    }
    }
}
#pragma code_seg()
