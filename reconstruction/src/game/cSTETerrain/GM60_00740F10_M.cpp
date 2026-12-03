struct G60_R_00740F10 { int l, t, r, b; };
struct G60_00740F10 { char pad[0x28]; unsigned w; unsigned h; void M(G60_R_00740F10 *o, int x, int y, int a); };
#pragma code_seg(".text$00740F10")
void G60_00740F10::M(G60_R_00740F10 *o, int x, int y, int a)
{
	o->l = x - a;
	if (o->l < 0) o->l = 0;
	o->r = x + a;
	if ((unsigned)o->r > w) o->r = w;
	o->t = y - a;
	if (o->t < 0) o->t = 0;
	o->b = a + y;
	if ((unsigned)o->b > h) o->b = h;
}
#pragma code_seg()
