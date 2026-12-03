struct G194R_00509B10 {
    virtual void r0();
    virtual void r1();
    virtual unsigned Release();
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
    virtual void S58(void *v, int a, int b, float c);
};
struct G194P_00509B10 {
    virtual bool QI(unsigned id, G194R_00509B10 **out);
};
struct G194O_00509B10 {
    virtual void o0();
    virtual void o1();
    virtual void o2();
    virtual void o3();
    virtual void o4();
    virtual void o5();
    virtual void o6();
    virtual void o7();
    virtual int S20(int a);
    virtual void o9();
    virtual void o10();
    virtual void o11();
    virtual void o12();
    virtual void o13();
    virtual void o14();
    virtual void o15();
    virtual void o16();
    virtual void o17();
    virtual G194P_00509B10 *S48(int a);
};
struct G194O2_00509B10 {
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual void q3();
    virtual void q4();
    virtual int S14(int a);
};
struct G194T_00509B10 {
    virtual void t0();
    virtual void t1();
    virtual void t2();
    virtual void t3();
    virtual void t4();
    virtual void t5();
    virtual void t6();
    virtual void t7();
    virtual void t8();
    virtual void t9();
    virtual void t10();
    virtual void t11();
    virtual void t12();
    virtual void t13();
    virtual void t14();
    virtual void t15();
    virtual void t16();
    virtual void t17();
    virtual void t18();
    virtual void t19();
    virtual void t20();
    virtual void t21();
    virtual void S58(void *v, int a, int b, float c);
};
struct G194V_00509B10 { int x, y, z; };
int __cdecl FUN_0051d120(int);
struct G194_00509B10 {
    static bool M(int a1, G194O2_00509B10 *o2, int a3, G194O_00509B10 *o);
};
#pragma code_seg(".text$00509B10")
bool G194_00509B10::M(int a1, G194O2_00509B10 *o2, int a3, G194O_00509B10 *o)
{
    G194P_00509B10 *p = o->S48(o->S20(a1));
    G194R_00509B10 *ref = 0;
    if (p) {
        if (p->QI(0xa9b40f05, &ref)) {
            G194V_00509B10 v;
            v.x = 0; v.y = 0; v.z = 0;
            v.x = FUN_0051d120(o2->S14(0));
            v.y = FUN_0051d120(o2->S14(1));
            v.z = FUN_0051d120(o2->S14(2));
            ref->S58(&v, 1, 1, -1.0f);
        }
        if (ref) ref->Release();
    }
    return 1;
}
#pragma code_seg()
