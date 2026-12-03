struct G115SE_00800D70 { int d; char pad[0x18]; unsigned char c0, c1, c2, c3; };
struct G115S_00800D70 {
	unsigned short w0; unsigned char pad1[2]; unsigned char b4, b5, b6, b7; unsigned char pad2;
	unsigned char b9; unsigned char pad3[6];
	unsigned n;
	G115SE_00800D70 e[2];
};
struct G115DE_00800D70 { int d; int pad4; unsigned char c0, c1, c2, c3; unsigned char ff, z; unsigned char pad6[6]; };
struct G115D_00800D70 {
	unsigned char b0, pad0; unsigned short cnt; unsigned short w4; unsigned char b6, b7, b8, b9, ba, bb;
	G115DE_00800D70 e[2];
};
void *__cdecl G115N_005E55E0(unsigned n);
struct G115M_00800D70 {
	G115D_00800D70 *Ctor_00800D20();
	bool CreateMaterial(G115S_00800D70 *s, G115D_00800D70 **out);
};
#pragma code_seg(".text$00800D70")
bool G115M_00800D70::CreateMaterial(G115S_00800D70 *s, G115D_00800D70 **out)
{
	G115M_00800D70 *m = (G115M_00800D70 *)G115N_005E55E0(0x34);
	G115D_00800D70 *d = m ? m->Ctor_00800D20() : 0;
	d->w4 = s->w0 | 0x180;
	d->b7 = s->b4;
	d->b8 = s->b9;
	d->b6 = s->b5;
	d->b9 = s->b6;
	d->ba = s->b7;
	d->bb = (unsigned char)s->n;
	unsigned i = 0;
	for (; i < s->n; i++) {
		G115DE_00800D70 *de = &d->e[i]; G115SE_00800D70 *se = &s->e[i];
		de->c0 = se->c0; de->c1 = se->c1; de->c2 = se->c2; de->c3 = se->c3; de->z = 0; de->d = se->d;
	}
	for (; (int)i < 2; i++)
		d->e[i].ff = 0xff;
	d->b0 = 1;
	*out = d;
	d->cnt++;
	return true;
}
#pragma code_seg()

