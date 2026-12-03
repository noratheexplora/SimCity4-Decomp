struct G98_006194E0Box_006194E0 { float a[3]; float b[3]; };
struct G98_006194E0P_006194E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void Q(float *a, float *b); };
struct G98_006194E0 { void GetWorldBounds(G98_006194E0Box_006194E0 *out); };
#pragma code_seg(".text$006194E0")
void G98_006194E0::GetWorldBounds(G98_006194E0Box_006194E0 *out) { ((G98_006194E0P_006194E0 *)((char *)this - 0x178))->Q(out->a, out->b); }
#pragma code_seg()
