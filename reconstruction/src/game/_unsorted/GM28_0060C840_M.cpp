struct G28R0060C840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();  virtual int Del(int); char pad[0x68-4]; unsigned rc; unsigned Rel(); };
#pragma code_seg(".text$0060C840")
unsigned G28R0060C840::Rel() { if (rc > 1) { return --rc; } Del(1); return 0; }
#pragma code_seg()
