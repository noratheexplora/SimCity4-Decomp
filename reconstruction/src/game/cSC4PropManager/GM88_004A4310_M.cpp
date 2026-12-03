struct G88Q_004A4310 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6();
  virtual void Reg(void *cb, void *ctx); };
struct G88Q2_004A4310 { virtual void q0(); virtual void q1(); virtual void Release(); };
struct G88G_004A4310 {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual int Get(void **out, unsigned id); };
extern G88G_004A4310 *DAT_00b43ca8;
void G88Cb_004A42A0();
struct G88X_004A4310 { void Fn_004A2730(); void Load(); };
#pragma code_seg(".text$004A4310")
void G88X_004A4310::Load()
{
    G88G_004A4310 *g = DAT_00b43ca8;
    if (g) {
        G88Q_004A4310 *q = 0;
        if (g->Get((void **)&q, 0x6534284a)) {
            q->Reg((void *)G88Cb_004A42A0, this);
            ((G88Q2_004A4310 *)q)->Release();
        }
    }
    Fn_004A2730();
}
#pragma code_seg()
