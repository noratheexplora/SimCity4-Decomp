struct Rect { int l, t, r, b; int W() const { return r - l; } int H() const { return b - t; } };
struct P8 { int a, b; };
struct IA { virtual void q0(); virtual void AddRef(); virtual void Release();
  virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16();
  virtual void Set(int v); };
struct IB { virtual void q0(); virtual void AddRef(); virtual void Release();
  virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11();
  virtual const Rect *GetRect(); virtual void q13(); virtual void q14();
  virtual const P8 *GetP(P8 *out); virtual void q16();
  virtual int GetN(); };
template <class T> struct RP {
    T *p;
    RP &operator=(T *np) {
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
struct C82 {
    int m0;
    RP<IA> a;
    RP<IB> b;
    Rect rc;
    int m1c;
    int m20;
    int m24, m28;
    int w, h;
    int m34;
    int n;
    void Attach(IA *pa, IB *pb);
};
#pragma code_seg(".text$0082AF70")
void C82::Attach(IA *pa, IB *pb)
{
    a = pa;
    b = pb;
    rc = *pb->GetRect();
    P8 t;
    m20 = pb->GetP(&t)->a;
    n = pb->GetN();
    w = rc.W();
    h = rc.H();
    a->Set(0);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
