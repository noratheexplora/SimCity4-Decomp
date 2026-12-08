//@@block 0055BCF0
struct IUnk55B { virtual void QI(); virtual void AddRef(); virtual void Release(); };
struct IStr55B {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual bool GetUint16(unsigned short &);
    virtual bool GetSint32(long &);
    virtual bool GetUint32(unsigned long &);
    virtual void s10(); virtual void s11();
    virtual bool GetFloat32(float &);
};
extern float DAT_00b22978;
struct V3_55B {
    float x, y, z;
    V3_55B(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Fld55B { int a; };
IStr55B *__cdecl FUN_005da550(IStr55B *s, void *v);
struct Ref55B {
    IUnk55B *p;
    Ref55B() : p(0) {}
    ~Ref55B() { if (p) p->Release(); }
};
struct __declspec(align(8)) El55B {
    Ref55B r;
    unsigned long id;
    long a, b;
};
struct Veh55B {
    char pad[0x258];
    float f258;
    Fld55B f25c;
    bool Base_00554D20(IStr55B *s);
    bool Read(IStr55B *s);
};
#pragma code_seg(".text$0055BCF0")
bool Veh55B::Read(IStr55B *s)
{
    unsigned short ver;
    s->GetUint16(ver);
    if (ver != 2)
        return false;
    bool ok = Base_00554D20(s);
    if (ok)
    {
        unsigned long n;
        s->GetUint32(n);
        for (unsigned long i = 0; i < n; i++)
        {
            El55B e;
            s->GetUint32(e.id);
            s->GetSint32(e.a);
            s->GetSint32(e.b);
        }
        V3_55B v(DAT_00b22978, DAT_00b22978, DAT_00b22978);
        unsigned long x = 0;
        s->GetUint32(x);
        FUN_005da550(s, &f25c);
        FUN_005da550(s, &v);
        s->GetFloat32(f258);
    }
    return ok;
}
#pragma code_seg()


