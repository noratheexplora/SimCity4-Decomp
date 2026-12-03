struct G105_E_00751650 {
	int a, b, c;
	unsigned char d0, d1, d2, d3;
	int e, f, g, h, i;
};
struct G105_A_00751650 { void Touch_0045d460(int* idx); };
struct G105_B_00751650 { G105_E_00751650* At_00751540(int* idx); };
struct G105_S_00751650 {
	char pad[0x8c];
	G105_B_00751650 b;
	char pad2[0xa0 - 0x8c - 1];
	G105_A_00751650 a;
	char pad3[0xc0 - 0xa0 - 1];
	int stride;
	void AddTexturedSelection(int x, int y, const G105_E_00751650* e);
};
#pragma code_seg(".text$00751650")
void G105_S_00751650::AddTexturedSelection(int x, int y, const G105_E_00751650* e)
{
	y = stride * y + x;
	a.Touch_0045d460(&y);
	G105_E_00751650* d = b.At_00751540(&y);
	d->a = e->a;
	d->b = e->b;
	d->c = e->c;
	d->d0 = e->d0;
	d->d1 = e->d1;
	d->d2 = e->d2;
	d->e = e->e;
	d->f = e->f;
	d->g = e->g;
	d->h = e->h;
	d->i = e->i;
}
#pragma code_seg()
