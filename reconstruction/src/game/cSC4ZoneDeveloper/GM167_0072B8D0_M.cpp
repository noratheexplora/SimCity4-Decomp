struct G167I_72B8D0_0072B8D0 { void **b, **e, **c; };
struct G167T_72B8D0_0072B8D0 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23(); virtual void Rel(void *p); };
struct G167Z_72B8D0_0072B8D0 {
    int m0; G167T_72B8D0_0072B8D0 m4; char pad[0x54-8]; G167I_72B8D0_0072B8D0 *vb, *ve;
    void Clr();
};
#pragma code_seg(".text$0072B8D0")
void G167Z_72B8D0_0072B8D0::Clr()
{
    int n = ve - vb;
    for (int i = 0; i < n; i++) {
        G167I_72B8D0_0072B8D0 &v = vb[i];
        int cnt = v.e - v.b;
        for (int j = 0; j < cnt; j++) {
            void *p = vb[i].b[j];
            if (p) m4.Rel(p);
        }
    }
}
#pragma code_seg()
