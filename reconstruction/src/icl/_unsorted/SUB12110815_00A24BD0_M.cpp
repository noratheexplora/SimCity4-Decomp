// flags: icl
extern int __stdcall lib1_Free(void *p);        // 0x0090CD4A
struct Ent { int pad0; void *a4; int pad8[2]; void *a10; int pad14; void *a18; int pad1c; void *a20; int pad24; void *a28; int pad2c; void *a30; int pad34; void *a38; int pad3c; void *a40; int pad44[5]; };
struct Tbl { int count; Ent e[1]; };
#pragma code_seg(".text$00A24BD0")
void lib1_A24BD0(Tbl *t)
{
	int i;
	for (i = 0; i < t->count; i++) {
		if (t->e[i].a4) lib1_Free(t->e[i].a4);
		if (t->e[i].a10) lib1_Free(t->e[i].a10);
		if (t->e[i].a40) lib1_Free(t->e[i].a40);
		if (t->e[i].a18) lib1_Free(t->e[i].a18);
		if (t->e[i].a30) lib1_Free(t->e[i].a30);
		if (t->e[i].a28) lib1_Free(t->e[i].a28);
		if (t->e[i].a20) lib1_Free(t->e[i].a20);
		if (t->e[i].a38) lib1_Free(t->e[i].a38);
	}
	lib1_Free(t);
}
int lib1_A2DEA0(unsigned char *p, int n, int e);
struct Pt { int x, y, c, d; };
struct Ctx { char pad[0x2a78]; int n; Pt pts[32]; };
struct Ent2 { char pad[0x34]; unsigned char *data; char pad2[0x58 - 0x38]; };
#pragma code_seg(".text$00A28E00")
void lib1_A28E00(Ent2 *t, int idx, Ctx *c, int e)
{
	unsigned char *d;
	int i;
	c->n = 0;
	d = t[idx].data;
	if (d) {
		c->n = (unsigned)lib1_A2DEA0(d + 4, 4, e) > 32 ? 32 : lib1_A2DEA0(d + 4, 4, e);
		for (i = 0; i < c->n; i++) {
			c->pts[i].x = (signed char)d[i * 4 + 8];
			c->pts[i].y = (signed char)d[i * 4 + 9];
			c->pts[i].c = d[i * 4 + 10];
			c->pts[i].d = d[i * 4 + 11];
		}
	}
}
// submitted: m2-a; model opus
