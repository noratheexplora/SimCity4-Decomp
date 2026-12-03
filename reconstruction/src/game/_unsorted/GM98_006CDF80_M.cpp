struct G98_006CDF80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual int Q(int a, int b, int c); int HasConnection(int a, int b, int c); };
#pragma code_seg(".text$006CDF80")
int G98_006CDF80::HasConnection(int a, int b, int c) { return Q(a, b, c) != 0; }
#pragma code_seg()
