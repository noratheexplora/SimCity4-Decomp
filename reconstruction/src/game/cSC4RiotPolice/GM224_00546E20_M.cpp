struct G224K_R_00546E20 {
    virtual void s0();
    virtual void AddRef();
    virtual void Release();
};
struct G224K_St_00546E20 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void GetU8(void *p);
    virtual void s6();
    virtual void GetU16(unsigned short *p);
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void GetU32(unsigned *p);
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual bool Fail();
};
G224K_R_00546E20 *__cdecl F_5d9730(G224K_St_00546E20 *s, unsigned id, G224K_R_00546E20 **out, int z);
void __cdecl F_5d9fa0(G224K_St_00546E20 *s, void *p);
struct G224K_S_00546E20 {
    char pad[0x268]; G224K_R_00546E20 *m; unsigned f26c; char f270; char f271;
    bool Base(G224K_St_00546E20 *s);
    bool Read(G224K_St_00546E20 *s);
};
#pragma code_seg(".text$00546E20")
bool G224K_S_00546E20::Read(G224K_St_00546E20 *s)
{
    unsigned short ver;
    s->GetU16(&ver);
    if (ver != 2) return false;
    if (Base(s)) {
        G224K_R_00546E20 *t = 0;
        F_5d9730(s, 0xa9b40f05, &t, 0);
        G224K_R_00546E20 *n = t;
        G224K_R_00546E20 *old = m;
        if (n != old) {
            if (n) n->AddRef();
            m = n;
            if (old) old->Release();
        }
        unsigned v;
        s->GetU32(&v);
        f26c = v;
        s->GetU8(&f270);
        F_5d9fa0(s, &f271);
    }
    return !s->Fail();
}
#pragma code_seg()
