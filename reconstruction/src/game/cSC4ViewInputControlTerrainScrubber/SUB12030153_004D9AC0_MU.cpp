struct G224J_P_004D9AC0;
struct Msg_004D9AC0 { virtual void m0_004D9AC0(); virtual void m1_004D9AC0(); virtual void m2_004D9AC0(); virtual void m3_004D9AC0(); virtual unsigned Id(); };
struct Obj_004D9AC0 { virtual void o0_004D9AC0(); virtual void o1(); virtual void o2_004D9AC0(); virtual void o3_004D9AC0(); virtual void o4_004D9AC0(); virtual void o5_004D9AC0(); virtual void o6_004D9AC0(); virtual void o7_004D9AC0(); virtual void o8_004D9AC0(); virtual void o9_004D9AC0(); virtual void o10_004D9AC0(); virtual void o11_004D9AC0(); virtual void o12_004D9AC0(); virtual void o13_004D9AC0(); virtual void o14_004D9AC0(); virtual void o15_004D9AC0(); virtual void o16_004D9AC0(); virtual void o17_004D9AC0(); virtual void o18_004D9AC0(); virtual void o19_004D9AC0(); virtual void o20_004D9AC0(); virtual void o21_004D9AC0(); virtual void o22_004D9AC0(); virtual void o23_004D9AC0(); virtual void o24_004D9AC0(); virtual void o25_004D9AC0(); virtual void o26_004D9AC0(); virtual void o27_004D9AC0(); virtual void o28_004D9AC0(); virtual void o29_004D9AC0(); virtual void o30_004D9AC0(); virtual void o31_004D9AC0(); virtual void o32(); virtual void Pos(int *a, int *b); };
struct Cb_004D9AC0 { virtual void c0_004D9AC0(); virtual void c1_004D9AC0(); virtual void c2_004D9AC0(); virtual void c3_004D9AC0(); virtual void c4_004D9AC0(); virtual bool Val(); };
struct Q_004D9AC0 { virtual void q0_004D9AC0(); virtual void q1_004D9AC0(); virtual void q2_004D9AC0(); virtual void q3_004D9AC0(); virtual void q4_004D9AC0(); virtual void q5_004D9AC0(); virtual void q6_004D9AC0(); virtual void q7_004D9AC0(); virtual void q8_004D9AC0(); virtual void q9_004D9AC0(); virtual void q10_004D9AC0(); virtual void q11_004D9AC0(); virtual void q12_004D9AC0(); virtual void q13_004D9AC0(); virtual void q14_004D9AC0(); virtual void q15_004D9AC0(); virtual void q16_004D9AC0(); virtual void q17_004D9AC0(); virtual void q18_004D9AC0(); virtual void q19_004D9AC0(); virtual void q20_004D9AC0(); virtual void q21_004D9AC0(); virtual void q22_004D9AC0(); virtual void q23_004D9AC0(); virtual G224J_P_004D9AC0 *Owner(); };
struct Vec_004D9AC0 { int x, y, z; };
struct Base0_004D9AC0 { virtual void b0_004D9AC0(); virtual void b1_004D9AC0(); virtual void b2_004D9AC0(); virtual void b3_004D9AC0(); virtual void b4_004D9AC0(); virtual void b5_004D9AC0(); virtual void b6_004D9AC0(); virtual void b7_004D9AC0(); virtual void b8_004D9AC0(); virtual void b9_004D9AC0(); virtual void b10_004D9AC0(); virtual void b11_004D9AC0(); virtual void b12_004D9AC0(); virtual void b13_004D9AC0(); virtual void b14_004D9AC0(); virtual void b15_004D9AC0(); virtual void b16_004D9AC0(); virtual void b17_004D9AC0(); virtual void b18_004D9AC0(); virtual void b19_004D9AC0(); virtual void Move_004D9AC0(int a, int b, int c); char pad[0x1c-4]; Q_004D9AC0 *q; char pad2[0x28-0x20]; };
struct Msgr_004D9AC0 { virtual bool DoMessage(int m); };
struct G224J_P_004D9AC0 : Base0_004D9AC0, Msgr_004D9AC0 {
    char pad3[0x58-0x2c]; int cnt; char pad4[0x64-0x5c]; bool on; char pad5[0x68-0x65]; struct Pt_004D9AC0 { int x, y; } blk; Obj_004D9AC0 *obj; char pad6[0xac-0x74]; bool fl; char pad7[0xe8-0xad]; Cb_004D9AC0 *cb; char pad8[4]; Vec_004D9AC0 sub;
    void F_4d9a30_004D9AC0(Pt_004D9AC0 *, Pt_004D9AC0 *);
    void F_4d9740_004D9AC0(int);
    void F_4d9160_004D9AC0(Vec_004D9AC0 *, bool);
    bool DoMessage(int m);
};
#pragma code_seg(".text$004D9AC0")
bool G224J_P_004D9AC0::DoMessage(int m)
{
    switch (((Msg_004D9AC0 *)m)->Id()) {
    case 0x86ad10ee:
        if (on) {
            fl = 0;
            if (++cnt > 2) {
                F_4d9a30_004D9AC0(&blk, &blk);
                cnt = 0;
            }
            F_4d9740_004D9AC0(0);
        }
        break;
    case 0xa6b79602:
    case 0xa6b79612:
        if (this == q->Owner()) {
            int y;
            fl = 0;
            obj->Pos(&y, &m);
            Move_004D9AC0(y, m, 0);
            if (cb) F_4d9160_004D9AC0(&sub, cb->Val());
        }
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: wave14-a; model claude-opus-5-5
