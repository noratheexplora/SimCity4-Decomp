struct G194W_0076AB50 {
    virtual void w0();
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct G194F_0076AB50 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual G194W_0076AB50 *S0c();
};
struct G194R_0076AB50 {
    virtual void r0();
    virtual void r1();
    virtual void r2();
    virtual void r3();
    virtual void r4();
    virtual void r5();
    virtual void r6();
    virtual void r7();
    virtual void r8();
    virtual void r9();
    virtual void r10();
    virtual void r11();
    virtual void r12();
    virtual void r13();
    virtual void r14();
    virtual void r15();
    virtual void r16();
    virtual void r17();
    virtual void r18();
    virtual void r19();
    virtual void r20();
    virtual void r21();
    virtual void r22();
    virtual void r23();
    virtual bool S60(int a);
    virtual void r25();
    virtual void r26();
    virtual void r27();
    virtual void r28();
    virtual void r29();
    virtual void r30();
    virtual void r31();
    virtual void r32();
    virtual void r33();
    virtual void r34();
    virtual void r35();
    virtual int S90();
    virtual void S94(int a);
    virtual void r38();
    virtual void r39();
    virtual void r40();
    virtual void Sa4(int a);
};
struct G194G_0076AB50 {
    virtual void g0();
    virtual void g1();
    virtual void g2();
    virtual void g3();
    virtual void g4();
    virtual void g5();
    virtual void S18(G194W_0076AB50 *a);
    virtual void g7();
    virtual void g8();
    virtual void g9();
    virtual void S28(G194W_0076AB50 *a, int b);
};
struct G194S_0076AB50 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void S14(unsigned a, unsigned b, void *out);
};
struct G194H_0076AB50 { G194R_0076AB50 *p; ~G194H_0076AB50(); };
struct G194L_0076AB50 { char b[4]; G194L_0076AB50(int a, int b, int c, int d); ~G194L_0076AB50(); };
extern G194G_0076AB50 *DAT_00b43ce0;
G194S_0076AB50 *__cdecl FUN_008793ec();
struct G194_0076AB50 {
    char pad[4]; G194F_0076AB50 *f4;
    void F_0076aab0();
    bool M();
};
#pragma code_seg(".text$0076AB50")
bool G194_0076AB50::M()
{
    G194L_0076AB50 l(0, 0, 1, 1);
    G194H_0076AB50 h;
    h.p = 0;
    G194S_0076AB50 *s = FUN_008793ec();
    if (s) s->S14(0xa417445e, 0x5a4, &h);
    int e = h.p->S90();
    G194W_0076AB50 *w = f4->S0c();
    if (w) w->AddRef();
    DAT_00b43ce0->S28(w, 1);
    h.p->S94((int)w);
    h.p->Sa4((int)w);
    DAT_00b43ce0->S18(w);
    if (h.p->S60(e)) h.p->S94(e);
    F_0076aab0();
    if (w) w->Release();
    return 1;
}
#pragma code_seg()
