extern const float DAT_00ab3ac8;
struct G98_0073CDB0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual float Q(int a, int b); bool HasDraftClearance(int a, int b); };
#pragma code_seg(".text$0073CDB0")
bool G98_0073CDB0::HasDraftClearance(int a, int b) { return Q(a, b) > DAT_00ab3ac8; }
#pragma code_seg()
