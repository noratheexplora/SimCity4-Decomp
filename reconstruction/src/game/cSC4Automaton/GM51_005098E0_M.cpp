struct G51V_005098e0 { int* b; int* e; bool empty() const { return b == e; } int& back() { return *(e - 1); } };
struct G51X_005098e0 { char pad[0xb4]; G51V_005098e0 v; int F(); };
#pragma code_seg(".text$005098E0")
int G51X_005098e0::F() { return v.empty() ? 0 : v.back(); }
#pragma code_seg()
