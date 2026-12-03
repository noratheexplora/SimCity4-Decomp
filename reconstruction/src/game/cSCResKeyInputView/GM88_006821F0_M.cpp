struct G88W_006821F0 {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual bool Has(int id); virtual void Clr(int id); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void Run(int a, void *b, int c); };
struct G88B_006821F0 { void Paint_00949ADE(); };
struct G88X_006821F0 : G88B_006821F0 { char pad[0x68]; G88W_006821F0 *w; char pad2[0x6c]; char f[1];
  void GZPaint(); };
#pragma code_seg(".text$006821F0")
void G88X_006821F0::GZPaint()
{
    if (w->Has(0x8001)) {
        w->Run(0, f, 0);
        w->Clr(0x8001);
    }
    Paint_00949ADE();
}
#pragma code_seg()
