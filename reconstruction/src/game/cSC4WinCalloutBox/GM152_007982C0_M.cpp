struct G152I_007982C0 { virtual void z0(); virtual void AddRef(); virtual void Release();
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void Fill(unsigned c); };
struct G152Dr_007982C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual unsigned Rgb(int r, int g, int b); };
G152Dr_007982C0 *__cdecl G152Get_00913C1A();
struct G152Sb_007982C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual void a77(); virtual void a78(); virtual void a79(); virtual void a80(); virtual void a81(); virtual void a82(); virtual void a83(); virtual void a84(); virtual void a85(); virtual void a86(); virtual void a87(); virtual void a88(); virtual void a89(); virtual void a90(); virtual void a91(); virtual void Inval(); };
struct G152Rf_007982C0 { G152I_007982C0 *p;
    void Set(G152I_007982C0 *q) { G152I_007982C0 *o = p; if (q != o) { if (q) q->AddRef(); p = q; if (o) o->Release(); } } };
struct G152W_007982C0 {
    char pad0[4]; G152Sb_007982C0 sub; char pad[0x12c-8]; unsigned flags; G152Rf_007982C0 img;
    char pad2[0x14c-0x134]; int f14c; int f150;
    void SetImg(G152I_007982C0 *p, int a, int b);
};
#pragma code_seg(".text$007982C0")
void G152W_007982C0::SetImg(G152I_007982C0 *p, int a, int b)
{
    if (img.p != p) {
        img.Set(p);
        flags |= 3;
        if (img.p) {
            G152Dr_007982C0 *g = G152Get_00913C1A();
            G152I_007982C0 *i = img.p;
            i->Fill(g->Rgb(0xff, 0, 0xff));
        }
        sub.Inval();
    }
    if (a < 0) a = 8;
    f14c = a;
    if (b < 0) b = 3;
    f150 = b;
}
#pragma code_seg()
