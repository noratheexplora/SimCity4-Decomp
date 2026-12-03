struct G106Pt_0082AE40 { int x, y; };
struct G106R_0082AE40 {
	int l, t, r, b;
	void MoveTo(const G106Pt_0082AE40* p);
};
#pragma code_seg(".text$0082AE40")
void G106R_0082AE40::MoveTo(const G106Pt_0082AE40* p)
{
	int dx = p->x - l;
	int dy = p->y - t;
	l += dx;
	t += dy;
	r += dx;
	b += dy;
}
#pragma code_seg()
