struct G196D_00645570 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void V40(int a); };
struct G196H_00645570 { virtual void a0(); virtual void a1(); virtual void Release(); virtual int V0c(); };
struct G196P1_00645570 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void V14(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void V40(); virtual void V44(); };
struct G196P2_00645570 { virtual void a0(); virtual void a1(); virtual void a2(); virtual G196D_00645570 *V0c(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b30(); virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void Va4(unsigned id); virtual void c42(); virtual void c43(); virtual void Vb0(int a); };
struct G196S_00645570 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void V24(); virtual void V28(bool c); };
struct G196G_00645570 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual void a77(); virtual void a78(); virtual void a79(); virtual void a80(); virtual void a81(); virtual void a82(); virtual void a83(); virtual void a84(); virtual void a85(); virtual void a86(); virtual void a87(); virtual void a88(); virtual void a89(); virtual void a90(); virtual void a91(); virtual void a92(); virtual void a93(); virtual void a94(); virtual void a95(); virtual void a96(); virtual void a97(); virtual void a98(); virtual void a99(); virtual void a100(); virtual void a101(); virtual void a102(); virtual void a103(); virtual void a104(); virtual void a105(); virtual void a106(); virtual void V1ac(); };
G196S_00645570 *FUN_00602160();
extern G196G_00645570 *DAT_00b43cec;
struct G196A_00645570 {
    char pad[0x14]; G196P1_00645570 *p1; char p1x[4]; G196P2_00645570 *p2; char p2x[5]; bool f25, f26, f27; char p3; bool f29; char p4[0x130-0x2a];
    G196H_00645570 *h;
    void Abort();
};
#pragma code_seg(".text$00645570")
void G196A_00645570::Abort()
{
    if (f25) {
        G196H_00645570 *hh = h;
        f25 = false;
        f26 = false;
        f27 = false;
        if (hh) {
            G196D_00645570 *d = p2->V0c();
            d->V40(hh->V0c());
            if (h) { G196H_00645570 *t = h; h = 0; t->Release(); }
        }
        p1->V14();
        p1->V40();
        p1->V44();
        FUN_00602160()->V28(f29);
        FUN_00602160()->V24();
        if (p2) {
            p2->Vb0(0);
            p2->Va4(0xe9c87f80);
        }
        DAT_00b43cec->V1ac();
    }
}
#pragma code_seg()
