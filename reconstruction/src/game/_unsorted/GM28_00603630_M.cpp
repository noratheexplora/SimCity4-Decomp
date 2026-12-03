struct G28R00603630 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();  virtual int Del(int); unsigned rc; unsigned Rel(); };
#pragma code_seg(".text$00603630")
unsigned G28R00603630::Rel() { if (rc > 1) { return --rc; } Del(1); return 0; }
#pragma code_seg()
