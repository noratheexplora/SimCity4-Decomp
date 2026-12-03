struct G29A_0060c740 { virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void Del(int); char pad[104]; unsigned rc; unsigned Rel(); };
#pragma code_seg(".text$0060C740")
unsigned G29A_0060c740::Rel() { if (rc > 1) return --rc; Del(1); return 0; }
#pragma code_seg()
