template <class T> struct W_prmw_00763CB0 { T v; W_prmw_00763CB0() {} W_prmw_00763CB0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00763CB0 &operator=(T x) { v = x; return *this; } };
struct R76_00763CB0 { virtual void v0_00763CB0(); virtual void v1_00763CB0(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void Set(int a); };
struct Q76_00763CB0 { virtual char QI(unsigned a, R76_00763CB0 **o);
  virtual void v1_00763CB0(); virtual void v2_00763CB0(); virtual void v3(); virtual void v4(); virtual void v5_00763CB0(); virtual void v6_00763CB0(); virtual void v7_00763CB0(); virtual void v8_00763CB0(); virtual void v9_00763CB0(); virtual void v10_00763CB0(); virtual void v11_00763CB0(); virtual void v12_00763CB0(); virtual void v13_00763CB0(); virtual void v14_00763CB0(); virtual void v15_00763CB0(); virtual void v16_00763CB0(); virtual void v17_00763CB0(); virtual void v18_00763CB0(); virtual void v19_00763CB0(); virtual void v20_00763CB0(); virtual void v21_00763CB0(); virtual void v22_00763CB0(); virtual void v23_00763CB0(); virtual void v24_00763CB0(); virtual void v25_00763CB0(); virtual void v26_00763CB0(); virtual void v27_00763CB0(); virtual void v28_00763CB0(); virtual void v29_00763CB0(); virtual void v30_00763CB0(); virtual void v31_00763CB0(); virtual void v32_00763CB0(); virtual void v33_00763CB0();
  virtual Q76_00763CB0 *Get(int a); };
struct P76_00763CB0 { virtual void v0_00763CB0(); virtual void v1_00763CB0(); virtual void v2_00763CB0(); virtual Q76_00763CB0 *GetQ(); };
struct O76_00763CB0 { virtual void v0_00763CB0(); virtual void v1_00763CB0(); virtual void v2_00763CB0(); virtual void v3(); virtual void v4(); virtual void v5_00763CB0(); virtual void v6_00763CB0(); virtual void v7_00763CB0(); virtual void v8_00763CB0(); virtual void v9_00763CB0(); virtual void v10_00763CB0(); virtual void v11_00763CB0(); virtual void v12_00763CB0(); virtual void v13_00763CB0(); virtual void v14_00763CB0(); virtual void v15_00763CB0(); virtual void v16_00763CB0(); virtual void v17_00763CB0(); virtual void v18_00763CB0(); virtual void v19_00763CB0(); virtual void v20_00763CB0(); virtual void v21_00763CB0(); virtual void v22_00763CB0(); virtual void v23_00763CB0(); virtual void v24_00763CB0(); virtual void v25_00763CB0(); virtual void v26_00763CB0(); virtual void v27_00763CB0(); virtual void Put(int a); };
struct D76_00763CB0 { int a, b, c, d, e; int pad; long long n; };
struct AR76_00763CB0 { R76_00763CB0 *p; AR76_00763CB0() : p(0) {} ~AR76_00763CB0() { if (p) p->Rel(); } };
struct C76_00763CB0 {
    int pad[4]; P76_00763CB0 *p10; O76_00763CB0 *p14;
    long F7639d0_00763CB0(int a, long long n);
    short F763a70_00763CB0();
    void Run(D76_00763CB0 *d);
};
#pragma code_seg(".text$00763CB0")
void C76_00763CB0::Run(D76_00763CB0 *d)
{
    p14->Put(d->a);
    Q76_00763CB0 *q = p10->GetQ()->Get(d->b);
    if (q) {
        AR76_00763CB0 r;
        if (q->QI(0x21325207, &r.p))
            r.p->Set(d->e);
    }
    F7639d0_00763CB0(d->c, d->n);
    F7639d0_00763CB0(d->d, d->n * 12);
    F763a70_00763CB0();
}
#pragma code_seg()
