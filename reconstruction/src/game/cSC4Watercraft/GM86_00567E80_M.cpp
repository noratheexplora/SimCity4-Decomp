struct I86_00567E80 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct J86_00567E80 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void V53(); };
struct C86_00567E80 { char pad[0x280]; J86_00567E80 *a; I86_00567E80 *b; void M(); };
#pragma code_seg(".text$00567E80")
void C86_00567E80::M()
{
    if (a) a->V53();
    if (a) { J86_00567E80 *t = a; a = 0; ((I86_00567E80*)t)->Release(); }
    if (b) { I86_00567E80 *t = b; b = 0; t->Release(); }
}
#pragma code_seg()
