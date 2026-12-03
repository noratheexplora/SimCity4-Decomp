void *__cdecl F005e55e0(int n);
struct G168W_004E0CB0 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
     virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68();
    virtual void aX(); virtual void Init();
    G168W_004E0CB0 *F007be4e0();
};
struct G168_004E0CB0 {
    virtual void v0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void SetW(G168W_004E0CB0 *w);
    char pad[0xe8];
    G168W_004E0CB0 *w;
    void F0099c9df(G168W_004E0CB0 *p);
    bool F();
};
#pragma code_seg(".text$004E0CB0")
bool G168_004E0CB0::F()
{
    if (w == 0) {
    G168W_004E0CB0 *n = (G168W_004E0CB0 *)F005e55e0(0x118);
    G168W_004E0CB0 *o = n ? n->F007be4e0() : 0;
    G168W_004E0CB0 *old = w;
    if (o != old) {
        if (o) o->AddRef();
        w = o;
        if (old) old->Release();
    }
    SetW(w);
    w->Init();
    F0099c9df(w);
    return true;
    }
    return false;
}
#pragma code_seg()
