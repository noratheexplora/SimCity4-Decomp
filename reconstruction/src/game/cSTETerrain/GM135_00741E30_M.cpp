struct G135R_00741E30 { int l, t, r, b; };
struct G135C_00741E30 {
	char pad[0x28];
	int w, h;
	void F(G135R_00741E30 *rc, int n);
};
#pragma code_seg(".text$00741E30")
void G135C_00741E30::F(G135R_00741E30 *rc, int n)
{
	rc->t -= n;
	rc->l -= n;
	rc->r += n;
	rc->b += n;
	if (rc->t < 0) rc->t = 0;
	if (rc->l < 0) rc->l = 0;
	if (rc->r > w) rc->r = w;
	if (rc->b > h) rc->b = h;
}
#pragma code_seg()
