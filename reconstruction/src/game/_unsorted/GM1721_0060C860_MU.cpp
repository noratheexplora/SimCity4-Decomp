struct Rc_0060C860 { int l, t, r, b; bool Contains(int x, int y) const { return x >= l && y >= t && x <= r && y <= b; } };
struct G64_0060C860_0060C860 { char st; char p[3]; int x, y, pad; Rc_0060C860 rc; void F(int a, int b); };
#pragma code_seg(".text$0060C860")
void G64_0060C860_0060C860::F(int a, int b) { x = a; y = b; st = 0; if (!rc.Contains(a, b)) st = 2; }
#pragma code_seg()
