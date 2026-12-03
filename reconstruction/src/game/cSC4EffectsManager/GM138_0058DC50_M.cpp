__forceinline float G138Lerp_0058DC50(float a, float b, float t) { return a + (b - a) * t; }
struct G138V_0058DC50 { float x, y; };
struct G138T_0058DC50 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void Set(int id, G138V_0058DC50 *v, int n); };
struct G138P_0058DC50 { char p0[0x38]; G138T_0058DC50 *t; };
struct G138A_0058DC50 { char p0[0x4c]; unsigned char lo, hi; char p1[6]; float f54, f58, f5c, f60; };
struct G138_0058DC50 {
	char p0[0xc84]; int cur;
	void UpdateLODScale(G138A_0058DC50 *a, G138P_0058DC50 *p);
};
#pragma code_seg(".text$0058DC50")
void G138_0058DC50::UpdateLODScale(G138A_0058DC50 *a, G138P_0058DC50 *p)
{
	G138V_0058DC50 v; float x, y;
	if (a->lo < a->hi - 1) {
		float t = (float)((cur - a->lo) / (a->hi - a->lo - 1));
		x = G138Lerp_0058DC50(a->f54, a->f58, t);
		y = G138Lerp_0058DC50(a->f5c, a->f60, t);
	} else {
		x = a->f54;
		y = a->f5c;
	}
	v.x = x; v.y = y;
	p->t->Set(0x102, &v, 2);
}
#pragma code_seg()
