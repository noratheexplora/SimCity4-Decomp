extern char DAT_00b213e4[];
struct G82X_00443930 { virtual void a(); };
struct G82P_00443930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
 virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
 virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
 virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
 virtual void M(void *a, void *b); };
struct G82T_00443930 { int v0; int p; };
struct G82_00443930 {
    char pad[0x14]; G82P_00443930 *obj;
    void Other(G82T_00443930 *x);
    void Set(G82T_00443930 *x);
};
#pragma code_seg(".text$00443930")
void G82_00443930::Set(G82T_00443930 *x)
{
    G82P_00443930 *o = obj;
    if (o) {
        void *a = x ? (void *)((char *)x + 4) : 0;
        o->M(a, DAT_00b213e4);
        Other(x);
    }
}
#pragma code_seg()
