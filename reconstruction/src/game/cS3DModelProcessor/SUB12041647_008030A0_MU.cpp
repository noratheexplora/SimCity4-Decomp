//@@block 008030A0
void __cdecl RZSTLFree_008030A0(void *);
struct VA80_008030A0 { char p[0x2c]; short ref; unsigned Release(); };
struct AR80_008030A0 {
    VA80_008030A0 *p;
    AR80_008030A0 &operator=(const AR80_008030A0 &o) { if (&o != this) { VA80_008030A0 *n = o.p; VA80_008030A0 *old = p; if (n != old) { if (n) ++n->ref; p = n; if (old) old->Release(); } } return *this; }
};
struct Tag80_008030A0 {};
void __cdecl Destroy80_008030A0(AR80_008030A0 *f, AR80_008030A0 *l, const Tag80_008030A0 &t);
struct I80_008030A0 { virtual int s0_008030A0(); virtual int s1(); virtual int s2(); virtual int s3_008030A0(); virtual AR80_008030A0 *s4(unsigned i); };
struct U80_008030A0 { I80_008030A0 *p; ~U80_008030A0() { if (p) p->s2(); } };
struct VAR80_008030A0 { AR80_008030A0 *b, *e, *c; ~VAR80_008030A0() { Tag80_008030A0 t; Destroy80_008030A0(b, e, t); if (b) RZSTLFree_008030A0(b); } unsigned size() const { return e - b; } };
struct V12_80_008030A0 { void *b, *e, *c; ~V12_80_008030A0() { if (b) RZSTLFree_008030A0(b); } };
struct VV80_008030A0 { V12_80_008030A0 *b, *e, *c; ~VV80_008030A0() { V12_80_008030A0 *l = e; for (V12_80_008030A0 *q = b; q != l; ++q) q->~V12_80_008030A0(); if (b) RZSTLFree_008030A0(b); } };
struct VP80_008030A0 { void *b, *e, *c; ~VP80_008030A0() { if (b) RZSTLFree_008030A0(b); } };
struct Proc1174_008030A0 {
    U80_008030A0 m0; U80_008030A0 m4; int m8; VAR80_008030A0 v0c; VV80_008030A0 v18; VV80_008030A0 v24; VP80_008030A0 v30; bool m3c;
    ~Proc1174_008030A0();
};
#pragma code_seg(".text$008030A0")
Proc1174_008030A0::~Proc1174_008030A0()
{
    if (m0.p)
    {
        I80_008030A0 *q = m0.p;
        m0.p = 0;
        q->s2();
    }
    if (m4.p)
    {
        for (unsigned i = 0; i < v0c.size(); i++)
            *m4.p->s4(i) = v0c.b[i];
        if (m3c)
            m4.p = 0;
        else if (m4.p)
        {
            I80_008030A0 *q = m4.p;
            m4.p = 0;
            q->s2();
        }
    }
}
#pragma code_seg()
// submitted: draft4-a; model claude-opus-5-5
