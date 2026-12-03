struct G174_Msg_00743380 {
    virtual void q0(); virtual void AddRef(); virtual void Release();
    virtual void b3(); virtual void b4();
    virtual void S1(unsigned v);
    virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10();
    virtual void S2(unsigned v);
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void S3(unsigned v);
    virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20();
    virtual void S4(unsigned v);
    virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25();
    virtual void S5(unsigned v);
    G174_Msg_00743380* Ctor_009134D6();
};
struct G174_MS_00743380 {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void Post(G174_Msg_00743380* m, int f);
};
extern G174_MS_00743380* DAT_00b43ccc;
void* __cdecl G174_New_009133DA(unsigned);
#pragma code_seg(".text$00743380")
void G174F_00743380(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e)
{
    G174_MS_00743380* ms = DAT_00b43ccc;
    if (ms) {
        G174_Msg_00743380* p = (G174_Msg_00743380*)G174_New_009133DA(0x2c);
        G174_Msg_00743380* m = p ? p->Ctor_009134D6() : 0;
        m->AddRef();
        m->S1(a);
        m->S2(b);
        m->S3(c);
        m->S4(d);
        m->S5(e);
        ms->Post(m, 0);
        m->Release();
    }
}
#pragma code_seg()
