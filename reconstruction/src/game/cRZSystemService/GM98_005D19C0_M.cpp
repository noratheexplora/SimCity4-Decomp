struct G98_005D19C0S_005D19C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual bool Q(void *p); };
struct G98_005D19C0 { int vp; bool ok; G98_005D19C0S_005D19C0 *s; bool GetUint16(void *p); };
#pragma code_seg(".text$005D19C0")
bool G98_005D19C0::GetUint16(void *p) { ok = ok && s->Q(p); return ok; }
#pragma code_seg()
