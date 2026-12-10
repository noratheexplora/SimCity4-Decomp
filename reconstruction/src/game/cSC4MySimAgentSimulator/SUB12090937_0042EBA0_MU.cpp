struct G171_V_0042EBA0_0042EBA0 { char d[20]; G171_V_0042EBA0_0042EBA0 *Ctor(void *p); void Dtor(); };
struct G171_Y_0042EBA0_0042EBA0 { virtual void a0_0042EBA0(); virtual void a1_0042EBA0(); virtual void a2(); virtual void a3_0042EBA0(); virtual void a4_0042EBA0(); virtual void a5_0042EBA0(); virtual void a6_0042EBA0(); virtual void a7_0042EBA0(); virtual void a8(); virtual void a9_0042EBA0(); virtual void a10_0042EBA0(); virtual void a11_0042EBA0(); virtual void a12_0042EBA0(); virtual void a13_0042EBA0(); virtual void a14_0042EBA0(); virtual void a15_0042EBA0(); virtual void a16_0042EBA0(); virtual void a17_0042EBA0(); virtual void a18_0042EBA0(); virtual void a19_0042EBA0(); virtual void a20_0042EBA0(); virtual void a21_0042EBA0(); virtual void a22_0042EBA0(); virtual void a23_0042EBA0(); virtual void a24_0042EBA0(); virtual void a25_0042EBA0(); virtual void a26_0042EBA0(); virtual int Idx(); };
struct G171_X_0042EBA0_0042EBA0 { virtual void b0_0042EBA0(); virtual void b1_0042EBA0(); virtual void b2_0042EBA0(); virtual void b3_0042EBA0(); virtual void b4_0042EBA0(); virtual void b5_0042EBA0(); virtual G171_Y_0042EBA0_0042EBA0 *Get(int k); virtual void c7_0042EBA0(); virtual void c8_0042EBA0(); virtual void c9_0042EBA0(); virtual void c10_0042EBA0(); virtual void c11_0042EBA0(); virtual void c12_0042EBA0(); virtual int K34(); };
struct G171_L_0042EBA0_0042EBA0
{
    char pad[0x14];
    struct Vec_0042EBA0
    {
        void **b, **e;
        unsigned size() const { return e - b; }
        void *&operator[](unsigned i) { return b[i]; }
    } v;
};
struct G171_W_0042EBA0_0042EBA0 { virtual void e0_0042EBA0(); virtual void e1_0042EBA0(); virtual void e2_0042EBA0(); virtual void e3_0042EBA0(); virtual void e4_0042EBA0(); virtual void e5_0042EBA0(); virtual void e6_0042EBA0(); virtual void Put(int f, G171_V_0042EBA0_0042EBA0 *v); virtual int Look1(void *x); 
  virtual void i9_0042EBA0(); virtual void i10_0042EBA0(); virtual void i11_0042EBA0(); virtual void i12_0042EBA0(); virtual void i13_0042EBA0(); virtual void i14_0042EBA0(); virtual void i15_0042EBA0(); virtual void i16_0042EBA0(); virtual void i17_0042EBA0(); virtual G171_L_0042EBA0_0042EBA0 *Look2(int x); };
#pragma code_seg(".text$0042EBA0")
bool G171_Get_0042EBA0_0042EBA0(void *key, G171_X_0042EBA0_0042EBA0 *x, G171_W_0042EBA0_0042EBA0 *w, G171_W_0042EBA0_0042EBA0 *lk)
{
    G171_L_0042EBA0_0042EBA0 *l = lk->Look2(lk->Look1(key));
    void *r = 0;
    if (l)
    {
        G171_Y_0042EBA0_0042EBA0 *y = x->Get(x->K34());
        if (y)
        {
            int i = y->Idx();
            if (i >= 0 && (unsigned)i < l->v.size())
                r = l->v[i];
        }
    }
    G171_V_0042EBA0_0042EBA0 v;
    w->Put(1, v.Ctor(r));
    v.Dtor();
    return r != 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
