struct Rf_004198B0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct SP_004198B0 {
    Rf_004198B0 *m;
    SP_004198B0() {}
    ~SP_004198B0() { if (m) m->Release(); }
    SP_004198B0 &operator=(const SP_004198B0 &r)
    {
        if (&r != this) {
            Rf_004198B0 *o = m;
            Rf_004198B0 *n = r.m;
            if (n != o) {
                if (n) n->AddRef();
                m = n;
                if (o) o->Release();
            }
        }
        return *this;
    }
};
struct St2_004198B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void R7(void *); virtual void R8(void *);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17();
    virtual char Fail();
};
void *__cdecl F5d9730(St2_004198B0 *s, unsigned id, SP_004198B0 *out, int z);
struct Tb_004198B0 { SP_004198B0 *Find_00419640(unsigned *k); };
struct CC_004198B0 {
    char pad[0x18]; char ok; char pad2[0x23]; Tb_004198B0 tbl;
    bool Read(St2_004198B0 *s);
};
#pragma code_seg(".text$004198B0")
bool CC_004198B0::Read(St2_004198B0 *s)
{
    unsigned short ver;
    s->R7(&ver);
    if (ver != 1) return false;
    unsigned count;
    s->R8(&count);
    while (count--) {
        SP_004198B0 p;
        p.m = 0;
        F5d9730(s, 0xca09f544, &p, 0);
        unsigned tmp;
        s->R8(&tmp);
        SP_004198B0 *slot = tbl.Find_00419640(&tmp);
        *slot = p;
    }
    bool r = !s->Fail();
    ok = r;
    return r;
}
#pragma code_seg()

