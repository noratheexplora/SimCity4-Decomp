//@@block 006BE110
void Free_90CF63(void *p);
void *GZAlloc_5E55E0(unsigned n);
void GZFree_5E5620(void *p);
struct ResKey_6BE110 { unsigned long type, group, instance; };
struct Var_6BE110 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual unsigned long Count();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16();
    virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22();
    virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28();
    virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34();
    virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40();
    virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46();
    virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52();
    virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58();
    virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64();
    virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70();
    virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76();
    virtual void a77(); virtual void a78(); virtual void a79(); virtual void a80(); virtual void a81(); virtual void a82();
    virtual void a83(); virtual void a84(); virtual void a85(); virtual void a86(); virtual void a87(); virtual void a88();
    virtual void a89(); virtual void a90(); virtual void a91(); virtual void a92(); virtual void a93(); virtual void a94();
    virtual unsigned char *RefUint8();
    virtual void a96(); virtual void a97(); virtual void a98(); virtual void a99(); virtual void a100(); virtual void a101();
    virtual void a102();
    virtual unsigned long *RefUint32();
    virtual void a104(); virtual void a105(); virtual void a106(); virtual void a107(); virtual void a108(); virtual void a109();
    virtual void a110();
    virtual unsigned long *RefUint32b();
};
struct Prop_6BE110 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual Var_6BE110 *GetValue(); };
struct Props_6BE110 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8();
    virtual Prop_6BE110 *GetProperty(unsigned long id);
};
struct Res_6BE110 {
    virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual Props_6BE110 *GetProps();
};
struct ResMgr_6BE110 { virtual void a0(); virtual void a1(); virtual void a2(); virtual bool GetResource(const ResKey_6BE110 &k, unsigned long iid, void **out, int a, int b); };
extern ResMgr_6BE110 *g_resMgr_6BE110;
struct Kind_6BE110;
struct Kinds_6BE110 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
    virtual void a30(); virtual void a31();
    virtual Kind_6BE110 *Get(unsigned long id);
};
extern Kinds_6BE110 *g_kinds_6BE110;
void GetPropUint8_5FD3C0(Props_6BE110 *p, unsigned long id, unsigned char *out);
struct Curve_6BE110 {
    unsigned long *data;
    int a, b, c;
    Curve_6BE110();
    void Load(Prop_6BE110 *p);
    ~Curve_6BE110() { if (data) Free_90CF63(data); }
    static void *operator new(unsigned n) { return GZAlloc_5E55E0(n); }
    static void operator delete(void *p) { GZFree_5E5620(p); }
};
struct KindMap_6BE110 { unsigned long &operator[](Kind_6BE110 *const &k); };
struct Cfg_6BE110 {
    char p0[0x7c];
    unsigned char mode;
    unsigned char r0[2], r1[2], r2[2];
    char p83;
    Curve_6BE110 *curveA;
    Curve_6BE110 *curveB;
    KindMap_6BE110 kinds;
    void Load();
};
#pragma code_seg(".text$006BE110")
void Cfg_6BE110::Load()
{
    ResKey_6BE110 key;
    key.type = 0x6534284a;
    key.group = 0xe7e2c2db;
    key.instance = 0xe7e2c8d8;
    Res_6BE110 *res;
    if (g_resMgr_6BE110->GetResource(key, 0xa52160f5, (void **)&res, 0, 0)) {
        Props_6BE110 *props = res->GetProps();
        GetPropUint8_5FD3C0(props, 0x47e2c200, &mode);
        unsigned char *v = props->GetProperty(0x47e2c300)->GetValue()->RefUint8();
        r0[0] = v[0];
        r0[1] = v[1];
        v = props->GetProperty(0x47e2c301)->GetValue()->RefUint8();
        r1[0] = v[0];
        r1[1] = v[1];
        v = props->GetProperty(0x47e2c310)->GetValue()->RefUint8();
        r2[0] = v[0];
        r2[1] = v[1];
        Prop_6BE110 *p = props->GetProperty(0x47e2c320);
        if (p) {
            if (!curveA)
                curveA = new Curve_6BE110;
            curveA->Load(p);
        } else if (curveA) {
            delete curveA;
            curveA = 0;
        }
        Var_6BE110 *ids = props->GetProperty(0x47e2c330)->GetValue();
        unsigned long *keys = ids->RefUint32();
        unsigned long *vals = props->GetProperty(0x47e2c331)->GetValue()->RefUint32b();
        for (unsigned long i = 0; i < ids->Count(); i++) {
            Kind_6BE110 *k = g_kinds_6BE110->Get(keys[i]);
            kinds[k] = vals[i];
        }
        p = props->GetProperty(0x47e2c332);
        if (p) {
            if (!curveB)
                curveB = new Curve_6BE110;
            curveB->Load(p);
        } else if (curveB) {
            delete curveB;
            curveB = 0;
        }
        res->Release();
    }
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
// improves: 006BE110
