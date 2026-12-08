struct IUnk_0082B080 { virtual bool QueryInterface(unsigned id, void **out); virtual void AddRef(); virtual void Release(); };
struct IColor_0082B080 : IUnk_0082B080 { virtual void c3_0082B080(); virtual bool GetColor(unsigned char *r, unsigned char *g, unsigned char *b, unsigned char *a); };
struct Dev_0082B080 {
#define V4_0082B080(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
  V4_0082B080(a) V4_0082B080(b) V4_0082B080(c) V4_0082B080(d) V4_0082B080(e) virtual void f0_0082B080();
  virtual void SetColor(unsigned c);
};
template <class T> struct RP_0082B080 {
    T *p;
    RP_0082B080() : p(0) {}
    ~RP_0082B080() { if (p) p->Release(); }
    T *operator->() const { return p; }
};
struct C82B_0082B080 { int m0; Dev_0082B080 *dev; void Apply(IUnk_0082B080 *src); };
#pragma code_seg(".text$0082B080")
void C82B_0082B080::Apply(IUnk_0082B080 *src)
{
    RP_0082B080<IColor_0082B080> q;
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
