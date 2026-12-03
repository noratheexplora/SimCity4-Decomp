struct G26Pt { bool ok; float x, y; };
void g26Fn30(void *sub, float t, float *out);     // 0x575A30 cdecl
struct G26Q2 {
	char pad[0x48]; char s48[0xc]; char s54[0xc]; bool f60, f61; char pad2[2]; float f64, f68;
	bool Fn5B0(float x, float y);                  // 0x5755B0
	bool Step(G26Pt *a, G26Pt *b);
};
#pragma code_seg(".text$00575AC0")
bool G26Q2::Step(G26Pt *a, G26Pt *b)
{
	if (f60 && f61) return false;
	a->ok = !f60;
	b->ok = !f61;
	if (a->ok) {
		g26Fn30(s48, f68, &a->x);
		if (!Fn5B0(a->x, a->y)) { a->ok = false; f60 = true; }
	}
	if (b->ok) {
		g26Fn30(s54, f68, &b->x);
		if (!Fn5B0(b->x, b->y)) { b->ok = false; f61 = true; }
	}
	f68 = f64 + f68;
	return true;
}
#pragma code_seg()
