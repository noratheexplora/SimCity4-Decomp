struct G196P_00446290 { unsigned a, b; };
struct G196Y_00446290 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual int V10(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b30(); virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42(); virtual void b43(); virtual void b44(); virtual void b45(); virtual void b46(); virtual void b47(); virtual void b48(); virtual void b49(); virtual void b50(); virtual void b51(); virtual void b52(); virtual void b53(); virtual void b54(); virtual void b55(); virtual void b56(); virtual void b57(); virtual void b58(); virtual void b59(); virtual void b60(); virtual void b61(); virtual void b62(); virtual void b63(); virtual void b64(); virtual void b65(); virtual void b66(); virtual void b67(); virtual void b68(); virtual void b69(); virtual void b70(); virtual void b71(); virtual void b72(); virtual void b73(); virtual void b74(); virtual void b75(); virtual void b76(); virtual void b77(); virtual void b78(); virtual void b79(); virtual void b80(); virtual void b81(); virtual void b82(); virtual void b83(); virtual void b84(); virtual void b85(); virtual void b86(); virtual void b87(); virtual void b88(); virtual void b89(); virtual void b90(); virtual void b91(); virtual void b92(); virtual void b93(); virtual void b94(); virtual void b95(); virtual void b96(); virtual void b97(); virtual void b98(); virtual void b99(); virtual void b100(); virtual void b101(); virtual void b102(); virtual G196P_00446290 *V19c(); };
struct G196X_00446290 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual G196Y_00446290 *V14(); };
struct G196O_00446290 { virtual void a0(); virtual void a1(); virtual void a2(); virtual bool Vc(unsigned id); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual G196X_00446290 *V24(unsigned id); };
struct G196Ob_00446290 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual G196O_00446290 *V18(); };
struct G196Q_00446290 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual bool V7c(G196Ob_00446290 *o); };
struct G196A_00446290 {
    char pad[0x1c]; G196Q_00446290 *q;
    void F446210(float *out, G196Ob_00446290 *o, unsigned a);
    bool Should(G196Ob_00446290 *o);
};
#pragma code_seg(".text$00446290")
bool G196A_00446290::Should(G196Ob_00446290 *o)
{
    G196O_00446290 *c = o->V18();
    if (c->Vc(0xea5393ed)) {
        if (!q->V7c(o))
            return false;
    }
    G196X_00446290 *x = c->V24(0x8a5f88e3);
    if (x) {
        G196Y_00446290 *y = x->V14();
        G196P_00446290 *p = y->V19c();
        if (y->V10() >= 2) {
            G196P_00446290 pp = *p;
            unsigned b = pp.b;
            float v;
            F446210(&v, o, pp.a);
            if (v * 100.0f < (float)b)
                return false;
        }
    }
    return true;
}
#pragma code_seg()
