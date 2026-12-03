struct G115R_0082C480 { int l, t, r, b; void Intersect_0079DD60(const G115R_0082C480 *a, const G115R_0082C480 *c); };
struct G115D_0082C480 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();  virtual void SetClip(const G115R_0082C480 *r); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14();  virtual void SetTile(int v); };
struct G115C_0082C480 {
	char p0[0x28]; G115D_0082C480 *dc;
	char p1[0x34 - 0x2c]; G115R_0082C480 rc;
	char p2[0x64 - 0x44]; G115R_0082C480 rc2;
	bool f74; bool f75;
	void SetBltTiling(int v);
};
#pragma code_seg(".text$0082C480")
void G115C_0082C480::SetBltTiling(int v)
{
	f75 = true;
	dc->SetTile(v);
	if (f74 && !f75) {
		G115R_0082C480 r;
		r.Intersect_0079DD60(&rc, &rc2);
		dc->SetClip(&r);
	} else {
		dc->SetClip(&rc);
	}
}
#pragma code_seg()
