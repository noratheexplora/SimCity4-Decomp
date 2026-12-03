struct G195I_0052BF00 {
virtual bool QI(unsigned iid, void *out);
virtual void AddRef();
virtual void Release();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void Set(int v);
};
struct G195E_0052BF00 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual int Get();
};
struct G195S2_0052BF00 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void Put(int v);
};
struct G195S_0052BF00 {
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual G195S2_0052BF00 *Find(int id);
};
extern G195S_0052BF00 *DAT_00b43d34;
struct G195Th_0052BF00 {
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
virtual void t22();
virtual void t23();
virtual void t24();
virtual void t25();
virtual void t26();
virtual void t27();
virtual void t28();
virtual void t29();
virtual void t30();
virtual void t31();
virtual void t32();
virtual void t33();
virtual void t34();
virtual void t35();
virtual void t36();
virtual void t37();
virtual void t38();
virtual void Final();
char pad[0x9f4 - 4];
G195E_0052BF00 *p9f4;
char pad2[0xa50 - 0x9f8];
G195I_0052BF00 *a50;
char pad3[0xa64 - 0xa54];
char flag;
void Fn_0052A650(G195E_0052BF00 *e);
void Cancel();
};
#pragma code_seg(".text$0052BF00")
void G195Th_0052BF00::Cancel()
{
    if (flag) {
        G195I_0052BF00 *r = 0;
        G195I_0052BF00 *a = a50;
        if (a) {
            if (a->QI(0xa9b40f05, &r))
                r->Release();
        }
        G195I_0052BF00 *q = r;
        if (q) {
            q->AddRef();
            q->Set(0);
            q->Release();
        }
    }
    G195E_0052BF00 *e = p9f4;
    if (e) {
        if (DAT_00b43d34) {
            G195S2_0052BF00 *s = DAT_00b43d34->Find(0x1d);
            if (s) s->Put(e->Get());
        }
        Fn_0052A650(e);
    }
    Final();
}
#pragma code_seg()
