//@@block 0051C090
struct G174_LN_0051C090 { G174_LN_0051C090* next; G174_LN_0051C090* prev; int v; G174_LN_0051C090() {} };
struct G174_L_0051C090 {
    G174_LN_0051C090* head;
    G174_L_0051C090() { G174_LN_0051C090* p = new G174_LN_0051C090; p->next = p; p->prev = p; head = p; }
    ~G174_L_0051C090();
};
struct G174_City_0051C090 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual void a77(); virtual void a78(); virtual void a79(); virtual void a80(); virtual void a81(); virtual void a82(); virtual void a83(); virtual void a84(); virtual void a85(); virtual void a86(); virtual void a87(); virtual void a88(); virtual void a89(); virtual void a90(); virtual void a91(); virtual void a92();
    virtual int W();
    virtual int H();
};
extern G174_City_0051C090* DAT_00b43cec;
struct G174_CG_0051C090 {
    G174_L_0051C090 *b, *e, *c;
    unsigned char w, h, sh;
        float fw, fh;
    void Resize(unsigned n, const G174_L_0051C090* v);
    bool F();
};
#pragma code_seg(".text$0051C090")
bool G174_CG_0051C090::F()
{
    int a = DAT_00b43cec->W();
    unsigned char c = (unsigned char)(a / 8);
    w = c;
    h = c;
    sh = 0;
    unsigned u = c;
    while (sh < 0x20 && (1 << sh) != u)
    {
        sh++;
    }
    {
        u = u * u;
        G174_L_0051C090 t;
        const G174_L_0051C090* a_351 = &t;
        Resize(u, a_351);
    }
    fw = (float)(a << 4);
    fh = (float)(DAT_00b43cec->H() << 4);
    return true;
}
#pragma code_seg()
// submitted: exp-h; model claude-opus-5-5
// improves: 0051C090
// cleaner: drops W_prmw wrapper; node has a plain user ctor
