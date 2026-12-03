//@@block 004C3B90
struct G154_S_004C3B90 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36();  virtual bool Get(int x, unsigned iid, void **out); };
struct G154_T_004C3B90 { virtual void v0(); virtual void v1(); virtual void Release();
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27(); virtual void c28(); virtual void c29(); virtual void c30(); virtual void c31(); virtual void c32(); virtual void c33(); virtual void c34(); virtual void c35(); virtual void c36(); virtual void c37(); virtual void c38(); virtual void c39(); virtual void c40(); virtual void c41(); virtual void c42(); virtual void c43(); virtual void c44(); 
    virtual void S48(int a, int b);
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26();  
    virtual void S76(int a);
    virtual void S77(int a);
    virtual void S78(int a);
};
struct G154_P_004C3B90 { G154_S_004C3B90 *s; int x; int c; };
#pragma code_seg(".text$004C3B90")
bool __cdecl G154_F_004C3B90(G154_P_004C3B90 p)
{
    bool r = false;
    if (p.s && p.s->Get(p.x, 0x231a1c57, (void **)&p.s)) {
        ((G154_T_004C3B90 *)p.s)->S48(p.c, 0);
        ((G154_T_004C3B90 *)p.s)->S78(8);
        ((G154_T_004C3B90 *)p.s)->S76(0x200);
        ((G154_T_004C3B90 *)p.s)->Release();
        r = true;
    }
    return r;
}
#pragma code_seg()






