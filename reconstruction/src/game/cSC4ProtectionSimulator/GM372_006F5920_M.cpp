struct S6F5920_006F5920 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void V1c(void *p); virtual void V20(void *p); virtual void V24(void *p);
    virtual void v10(); virtual void v11(); virtual void V30(void *p);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual char V48();
};
void __cdecl Rd1_6F5920(S6F5920_006F5920 *s, unsigned id, void *p, int z);
void __cdecl Rd2_6F5920(S6F5920_006F5920 *s, void *p);
void __cdecl Rd3_6F5920(S6F5920_006F5920 *s, void *p);
void __cdecl Rd4_6F5920(S6F5920_006F5920 *s, void *p);
struct T6F5920_006F5920 { char pad[0x2c]; bool Read(S6F5920_006F5920 *s); };
#define FLD(t, o) (*(t *)((char *)this + (o)))
#pragma code_seg(".text$006F5920")
bool T6F5920_006F5920::Read(S6F5920_006F5920 *s)
{
    unsigned short ver;
    s->V1c(&ver);
    if (ver > 3) return false;
    Rd1_6F5920(s, 0x223e2b67, (char *)this + 0x6c, 0);
    Rd2_6F5920(s, (char *)this + 0x2c);
    Rd1_6F5920(s, 0xc9bd939a, (char *)this + 0x70, 0);
    Rd1_6F5920(s, 0xc9bd939a, (char *)this + 0x74, 0);
    Rd3_6F5920(s, (char *)this + 0x78);
    s->V20((char *)this + 0x7c);
    s->V20((char *)this + 0x80);
    s->V20((char *)this + 0x84);
    s->V30((char *)this + 0x88);
    float f;
    if (ver >= 3) {
        s->V30(&f);
        FLD(float, 0x8c) = f;
    } else {
        s->V30(&f);
        FLD(float, 0x8c) = f * 0.01f;
    }
    Rd4_6F5920(s, (char *)this + 0x94);
    s->V24((char *)this + 0x98);
    s->V24((char *)this + 0x9c);
    return s->V48() == 0;
}
#pragma code_seg()
