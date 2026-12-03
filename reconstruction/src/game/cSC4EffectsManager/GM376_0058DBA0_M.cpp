struct I376h_0058DBA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void AddRef(); virtual void Release(); };
struct S376h_0058DBA0 { char a, b; short pad; int f[13]; I376h_0058DBA0 *p; int g, h; S376h_0058DBA0 *F(const S376h_0058DBA0 *o); };
#pragma code_seg(".text$0058DBA0")
S376h_0058DBA0 *S376h_0058DBA0::F(const S376h_0058DBA0 *o) {
    a++;
    f[0]=o->f[0]; f[1]=o->f[1]; f[2]=o->f[2]; f[3]=o->f[3]; f[4]=o->f[4]; f[5]=o->f[5]; f[6]=o->f[6];
    f[7]=o->f[7]; f[8]=o->f[8]; f[9]=o->f[9]; f[10]=o->f[10]; f[11]=o->f[11]; f[12]=o->f[12];
    b = o->b;
    if (&o->p != &p) {
        I376h_0058DBA0 *old = p;
        I376h_0058DBA0 *n = o->p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
    g = o->g;
    h = o->h;
    return this;
}
#pragma code_seg()
