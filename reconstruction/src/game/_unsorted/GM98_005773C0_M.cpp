struct G98_005773C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Q(); char p[0x34]; int n; void EnableDisasters(bool b); };
#pragma code_seg(".text$005773C0")
void G98_005773C0::EnableDisasters(bool b) { n += b ? -1 : 1; if (n < 0) n = 0; Q(); }
#pragma code_seg()
