//@@block 005BD710
extern float g_b22e50;
struct R { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); unsigned pad[5]; unsigned flags; };
struct V3_5bd {
    float x, y, z;
    __forceinline V3_5bd() { x = g_b22e50; y = g_b22e50; z = g_b22e50; }
};
struct M3_5bd {
    V3_5bd r[3];
    __forceinline M3_5bd() {}
    __forceinline void Identity() {
        r[1].x = 0.0f; r[2].x = 0.0f; r[0].x = 1.0f;
        r[0].y = 0.0f; r[1].y = 1.0f; r[2].y = 0.0f;
        r[0].z = 0.0f; r[1].z = 0.0f; r[2].z = 1.0f;
    }
    __forceinline void Identity2() {
        r[0].x = 1.0f; r[1].x = 0.0f; r[2].x = 0.0f;
        r[1].y = 1.0f; r[0].y = 0.0f; r[2].y = 0.0f;
        r[2].z = 1.0f; r[0].z = 0.0f; r[1].z = 0.0f;
    }
};
struct Xa_5bd {
    bool b0, b1; M3_5bd m; V3_5bd t; float s;
    __forceinline Xa_5bd() : b0(0), b1(0) {
        m.Identity();
        s = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b1 = 0; b0 = 0;
    }
};
struct Xb_5bd {
    bool b0, b1; M3_5bd m; V3_5bd t; float s;
    __forceinline Xb_5bd() : b0(0), b1(0) {
        m.Identity2();
        s = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b1 = 0; b0 = 0;
    }
};
struct RP_5bd {
    R *p;
    __forceinline RP_5bd(R *x) : p(x) { if (p) p->v4(); }
};
struct I0_5bd { virtual void i0(); };
struct RC_5bd { virtual void c0(); int cnt; RC_5bd(); };
struct S : I0_5bd, RC_5bd {
    RP_5bd r;
    char c10, c11; int p5, p6, p7;
    Xa_5bd a; Xb_5bd b;
    int f90, f94; int p98[4];
    S(R *r);
    virtual void i0();
    virtual void c0();
};
#pragma code_seg(".text$005BD710")
S::S(R *r_) : r(r_), c10(0), c11(1), p5(0), p6(0), p7(0) {
    p98[0] = 0; p98[1] = 0; p98[2] = 0; p98[3] = 0;
    f90 = (r.p->flags >> 2) & 1;
    f94 = (r.p->flags >> 1) & 1;
}
#pragma code_seg()






