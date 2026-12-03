struct G166G_O_004BA120 {
    virtual void a0();
    virtual void a1();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(unsigned v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void M2C(unsigned v);
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
    virtual void M40(unsigned v);
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
    virtual void M54(unsigned v);
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void M68(unsigned v);
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5();
    virtual void M84(unsigned v);
};
struct G166G_S_004BA120 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void M10(G166G_O_004BA120 *o, int x); };
struct G166G_M_004BA120 { G166G_O_004BA120 *Ctor_009134D6(); };
void *__cdecl G166G_New_009133DA(unsigned n);
extern G166G_S_004BA120 *DAT_00b43ccc;
#pragma code_seg(".text$004BA120")
void __stdcall G166G_Send_004BA120(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, unsigned f)
{
    void *m = G166G_New_009133DA(0x2c);
    G166G_O_004BA120 *o = m ? ((G166G_M_004BA120 *)m)->Ctor_009134D6() : 0;
    o->a1();
    o->M14(a);
    o->M84(b);
    o->M2C(c);
    o->M40(d);
    o->M54(e);
    o->M68(f);
    DAT_00b43ccc->M10(o, 0);
    o->Release();
}
#pragma code_seg()
