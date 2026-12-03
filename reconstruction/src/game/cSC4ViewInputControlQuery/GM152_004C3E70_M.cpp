struct G152G_004C3E70 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void Get(unsigned id, float *out); };
extern G152G_004C3E70 *DAT_00b43d9c;
bool __cdecl G152Fn_004C3CA0(void *a, void *b, float f);
#pragma code_seg(".text$004C3E70")
bool G152Q_004C3E70(void *a, void *b, bool c, unsigned id)
{
    if (c) {
        *(float *)&c = 0.0f;
        DAT_00b43d9c->Get(id, (float *)&c);
        return G152Fn_004C3CA0(a, b, (float)(unsigned)(*(float *)&c * 100.0f));
    }
    return true;
}
#pragma code_seg()
