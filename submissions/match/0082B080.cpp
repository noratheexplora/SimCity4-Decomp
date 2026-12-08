struct IUnk { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); virtual void Release(); };
struct IColor : IUnk { virtual void c3(); virtual bool GetColor(unsigned char *r, unsigned char *g, unsigned char *b, unsigned char *a); };
struct Dev {
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4(a) V4(b) V4(c) V4(d) V4(e) virtual void f0();
  virtual void SetColor(unsigned c);
};
template <class T> struct RP {
    T *p;
    RP() : p(0) {}
    ~RP() { if (p) p->Release(); }
    T *operator->() const { return p; }
};
struct C82B { int m0; Dev *dev; void Apply(IUnk *src); };
#pragma code_seg(".text$0082B080")
void C82B::Apply(IUnk *src)
{
    RP<IColor> q;
    if (src->QueryInterface(0x86d72b57, (void **)&q)) {
        unsigned char r, g, b, a;
        if (q->GetColor(&r, &g, &b, &a))
            dev->SetColor((((((a << 8) + r) << 8) + g) << 8) + b);
        else
            dev->SetColor(0xffffffff);
    } else
        dev->SetColor(0xffffffff);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
