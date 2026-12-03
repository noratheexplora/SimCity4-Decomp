struct G200Ct_004548B0 {
    virtual void u0();
    virtual void AddRef();
    virtual void u2();
    virtual void M0C();
};
struct G200Sv_004548B0 {
    virtual void u0();
    virtual void AddRef();
    virtual void Release();
    virtual void u3();
    virtual void M10(int a, int b, int c);
    virtual void M14(int a, int b, int c);
};
struct G200Rm_004548B0 {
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
    virtual void MAC();
};
struct G200Ob_004548B0 {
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
    virtual void M68(G200Ct_004548B0 *c);
};
struct G200Cu_004548B0 { char b[4]; void Ctor_00891D9A(int c); void Dtor_00891DCA(); };
struct G200Q_004548B0 { char b[0x20]; void Ctor_005F8630(int n); void Dtor_005F90D0(); };
struct G200Ch_004548B0 { G200Ct_004548B0 *Ctor_00459F30(); };
struct G200Ap_004548B0 { void Destroy_004E0E70(); void Create_004E0DD0(); };
void *__cdecl G200New_005E55E0(unsigned n);
extern G200Sv_004548B0 *DAT_00b43c94;
extern G200Rm_004548B0 *DAT_00b43ca8;
struct G200_004548B0 {
    char pad[0x50]; G200Ap_004548B0 *app; int pad1; G200Ob_004548B0 **ob; G200Ct_004548B0 *city;
    void Post_00449AF0(G200Ct_004548B0 *c, unsigned id, int a, int b, int d);
    bool NewCity();
};
#pragma code_seg(".text$004548B0")
bool G200_004548B0::NewCity()
{
    bool r = false;
    if (city == 0) {
    G200Cu_004548B0 cur; cur.Ctor_00891D9A(15);
    G200Q_004548B0 q; q.Ctor_005F8630(1000);
    app->Destroy_004E0E70();
    app->Create_004E0DD0();
    void *m = G200New_005E55E0(0x20c);
    G200Ct_004548B0 *c = m ? ((G200Ch_004548B0 *)m)->Ctor_00459F30() : 0;
    city = c;
    c->AddRef();
    if (ob) (*ob)->M68(city);
    Post_00449AF0(city, 0x26d31ec0, 1, 0, 0);
    city->M0C();
    Post_00449AF0(city, 0x2b96b3ea, 0, 0, 1);
    Post_00449AF0(city, 0x26d31ec1, 1, 0, 1);
    Post_00449AF0(city, 0xab96b05f, 0, 0, 1);
    Post_00449AF0(city, 0xea8ae29a, 0, 0, 1);
    G200Sv_004548B0 *s = DAT_00b43c94;
    if (s) {
        s->AddRef();
        s->M10(100, 500, 5000);
        s->M14(100, 500, 5000);
        s->Release();
    }
    G200Rm_004548B0 *rm = DAT_00b43ca8;
    if (rm) rm->MAC();
    r = true;
    q.Dtor_005F90D0();
    cur.Dtor_00891DCA();
    }
    return r;
}
#pragma code_seg()
