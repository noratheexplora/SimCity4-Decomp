//@@block 00745300
struct G152R_00745300 { virtual void a0(); virtual void a1(); virtual void a2(); virtual int M0C(); };
struct G152Q_00745300 { virtual void b0(); virtual void b1(); virtual void Release(); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual G152R_00745300 *M64(); };
struct G152St_00745300 {
    virtual bool QI(unsigned iid, void **out); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void M1C(int v); };
struct G152Pri_00745300 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); virtual void c45(); virtual void c46(); virtual void c47(); virtual void c48(); virtual void c49(); virtual void c50(); virtual void c51(); virtual void c52(); virtual void c53(); virtual void c54(); virtual void c55(); virtual void c56(); virtual void c57(); virtual void c58(); virtual void c59(); virtual void c60(); virtual void c61(); virtual void c62(); virtual void c63(); virtual void c64(); virtual void c65(); virtual void c66(); virtual void c67(); virtual void c68(); virtual void c69(); virtual void c70(); virtual void c71(); virtual void c72(); virtual void c73(); virtual void c74(); virtual void c75(); virtual void c76(); virtual void c77(); virtual void c78(); virtual void c79(); virtual void c80(); virtual void c81(); virtual void c82(); virtual void c83(); virtual void c84(); virtual void c85(); virtual void c86(); virtual void c87(); virtual void c88(); virtual void c89(); virtual void c90(); virtual void c91(); virtual void c92(); virtual void c93(); virtual void c94(); virtual void c95(); virtual void c96(); virtual void M184(unsigned v); };
void __cdecl G152Fn_005D99A0(G152St_00745300 *s, void *p);
struct G152Sec_00745300 {
    char pad[0xe0]; char *f;
    void Write(G152St_00745300 *s);
};
inline G152R_00745300 *G152Get_00745300(G152St_00745300 *s)
{
    G152Q_00745300 *q = 0;
    s->QI(0x6999a8fb, (void **)&q);
    G152Q_00745300 *q2 = q;
    G152R_00745300 *x = 0;
    if (q2) { q2->Release(); x = q2->M64(); }
    return x;
}
#pragma code_seg(".text$00745300")
void G152Sec_00745300::Write(G152St_00745300 *s)
{
    s->M1C(2);
    G152Fn_005D99A0(s, f ? f + 0x14 : 0);
    G152R_00745300 *x = G152Get_00745300(s);
    ((G152Pri_00745300 *)((char *)this - 8))->M184(x ? x->M0C() : 0);
}
#pragma code_seg()


