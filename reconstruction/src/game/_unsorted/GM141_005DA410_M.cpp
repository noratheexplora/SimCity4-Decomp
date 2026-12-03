struct G141St_005DA410 {
    virtual int V0(); virtual int V1(); virtual int V2(); virtual int V3();
    virtual void RdA(unsigned*);
    virtual int V5(); virtual int V6(); virtual int V7();
    virtual void RdI(int*);
    virtual void RdF(float*);
};
struct G141Q_005DA410 { int e, f, g, h; };
struct G141V_005DA410 {
    unsigned a;
    int b, c;
    float d;
    G141Q_005DA410 q;
};
inline G141St_005DA410& G141RdQ_005DA410(G141St_005DA410& s, G141Q_005DA410& q) {
    s.RdI(&q.e);
    s.RdI(&q.f);
    s.RdI(&q.g);
    s.RdI(&q.h);
    return s;
}
#pragma code_seg(".text$005DA410")
G141St_005DA410& G141Rd_005DA410(G141St_005DA410& s, G141V_005DA410& v) {
    s.RdA(&v.a);
    s.RdI(&v.b);
    s.RdI(&v.c);
    s.RdF(&v.d);
    G141RdQ_005DA410(s, v.q);
    return s;
}
#pragma code_seg()
