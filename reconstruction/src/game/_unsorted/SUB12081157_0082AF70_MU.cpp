struct Rect_0082AF70 { int l, t, r, b; int W() const { return r - l; } int H() const { return b - t; } };
struct P8_0082AF70 { int a, b; };
struct IA { virtual void q0_0082AF70(); virtual void AddRef(); virtual void Release();
  virtual void q3_0082AF70(); virtual void q4_0082AF70(); virtual void q5_0082AF70(); virtual void q6_0082AF70(); virtual void q7_0082AF70(); virtual void q8_0082AF70(); virtual void q9_0082AF70(); virtual void q10_0082AF70(); virtual void q11_0082AF70(); virtual void q12_0082AF70(); virtual void q13_0082AF70(); virtual void q14_0082AF70(); virtual void q15_0082AF70(); virtual void q16_0082AF70();
  virtual void Set(int v); };
struct IB_0082AF70 { virtual void q0_0082AF70(); virtual void AddRef(); virtual void Release();
  virtual void q3_0082AF70(); virtual void q4_0082AF70(); virtual void q5_0082AF70(); virtual void q6_0082AF70(); virtual void q7_0082AF70(); virtual void q8_0082AF70(); virtual void q9_0082AF70(); virtual void q10_0082AF70(); virtual void q11_0082AF70();
  virtual const Rect_0082AF70 *GetRect(); virtual void q13_0082AF70(); virtual void q14_0082AF70();
  virtual const P8_0082AF70 *GetP(P8_0082AF70 *out); virtual void q16_0082AF70();
  virtual int GetN(); };
template <class T> struct RP_0082AF70 {
    T *p;
    RP_0082AF70 &operator=(T *np) {
        T *old = p;
        if (np != old) {
            if (np) np->AddRef();
            p = np;
            if (old) old->Release();
        }
        return *this;
    }
    T *operator->() const { return p; }
};
struct C82_0082AF70 {
    int m0;
    RP_0082AF70<IA> a;
    RP_0082AF70<IB_0082AF70> b;
    Rect_0082AF70 rc;
    int m1c;
    int m20;
    int m24, m28;
    int w, h;
    int m34;
    int n;
    void Attach(IA *pa, IB_0082AF70 *pb);
};
#pragma code_seg(".text$0082AF70")
void C82_0082AF70::Attach(IA *pa, IB_0082AF70 *pb)
{
    a = pa;
    b = pb;
    rc = *pb->GetRect();
    P8_0082AF70 t;
    m20 = pb->GetP(&t)->a;
    n = pb->GetN();
    w = rc.W();
    h = rc.H();
    a->Set(0);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
