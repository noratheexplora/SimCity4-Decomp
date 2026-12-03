struct G125G_004C85F0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); 
    virtual double S();
    virtual void b49(); virtual void b50(); virtual void b51(); virtual void b52(); virtual void b53(); virtual void b54(); virtual void b55(); virtual void b56(); virtual void b57(); virtual void b58(); 
    virtual void Get(int, unsigned *);
};
extern G125G_004C85F0 *DAT_00b43d9c;
bool G125Set_004C85F0(int, int, int);
#pragma code_seg(".text$004C85F0")
bool F_004C85F0(int p1, int p2, unsigned c, int d)
{
    if ((unsigned char)c) { c = 0; DAT_00b43d9c->Get(d, &c);
c = (int)((float)c * DAT_00b43d9c->S()); return G125Set_004C85F0(p1, p2, c); }
    return true;
}
#pragma code_seg()
