struct I86_00745380 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void V7(short *o); };
struct P86_00745380 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual void a77(); virtual void a78(); virtual void a79(); virtual void a80(); virtual void a81(); virtual void a82(); virtual void a83(); virtual void a84(); virtual void a85(); virtual void a86(); virtual void a87(); virtual void a88(); virtual void a89(); virtual void a90(); virtual void a91(); virtual void a92(); virtual void a93(); virtual void a94(); virtual void a95(); virtual bool V96(int x); };
void F86_005D9730(I86_00745380 *p, unsigned id, void *dst, int z);
int F86_0045BA70(I86_00745380 *p);
struct C86_00745380 { char pad[0xe0]; int f; bool M(I86_00745380 *p); };
#pragma code_seg(".text$00745380")
bool C86_00745380::M(I86_00745380 *p)
{
    short v;
    p->V7(&v);
    if ((unsigned short)v > 2) return false;
    F86_005D9730(p, 0xc9b84e10, &f, 0);
    int r = F86_0045BA70(p);
    return ((P86_00745380*)((char*)this - 8))->V96(r);
}
#pragma code_seg()
