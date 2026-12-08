#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G206_O_005F9800 {
    virtual void a0();
    virtual void AddRef();
    virtual void Release();
    virtual void a3();
    virtual void a4();
    virtual void M14(int v);
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual void M2C(int v);
    virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();
    virtual void M40(int v);
    virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4();
    virtual void M54(int v);
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void M68(int v);
    virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6();
    virtual void M84(int v);
};
struct G206_L_005F9800 { virtual void a0(); virtual void a1(); virtual void a2();
    virtual void M0C(G206_O_005F9800 *o);
    virtual void M10(G206_O_005F9800 *o, int x); };
struct G206_M_005F9800 { G206_O_005F9800 *Ctor_009134D6(); };
void *__cdecl G206_New_009133DA(unsigned n);
extern G206_L_005F9800 *DAT_00b43ccc;
struct G206_B_005F9800 {
    static bool F(char flag, int a, int b, int c, int d, int e, int f);
};
#pragma code_seg(".text$005F9800")
bool G206_B_005F9800::F(char flag, int a, int b, int c, int d, int e, int f)
{
    G206_L_005F9800 *l = DAT_00b43ccc;
    if (l) {
        void *m = G206_New_009133DA(0x2c);
        G206_O_005F9800 *o = 0;
        if (m) o = ((G206_M_005F9800 *)m)->Ctor_009134D6();
        if (o) o->AddRef();
        o->M14(a); o->M2C(b); o->M40(c); o->M54(d); o->M68(e); o->M84(f);
        if (flag) l->M10(o, 0); else l->M0C(o);
        o->Release();
        return true;
    }
    return false;
}
#pragma code_seg()

