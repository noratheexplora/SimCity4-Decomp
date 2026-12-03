struct G126R_0045BAC0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int M3_0045BAC0(); };
struct G126S_0045BAC0 { virtual bool QI_0045BAC0(unsigned id, void **out); virtual int v1(); virtual int AddRef_0045BAC0();
 virtual int v3();virtual int v4();virtual int v5();virtual int v6();virtual int v7();virtual int v8();virtual int v9();virtual int v10();virtual int v11();virtual int v12();virtual int v13();virtual int v14();virtual int v15();virtual int v16();virtual int v17();virtual int v18();virtual int v19();virtual int v20();virtual int v21();virtual int v22();virtual int v23();virtual int v24();
 virtual G126R_0045BAC0 *Get_0045BAC0(); };
#pragma code_seg(".text$0045BAC0")
int G126Fn_0045BAC0(G126S_0045BAC0 *p)
{
    G126S_0045BAC0 *s = 0;
    p->QI_0045BAC0(0x6999a8fb, (void **)&s);
    G126S_0045BAC0 *t = s;
    if (t) {
        t->AddRef_0045BAC0();
        G126R_0045BAC0 *r = t->Get_0045BAC0();
        if (r) return r->M3_0045BAC0();
    }
    return 0;
}
#pragma code_seg()
