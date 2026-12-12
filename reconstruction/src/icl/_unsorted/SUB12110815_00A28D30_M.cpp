// flags: icl
extern int __stdcall lib1_Free(void *p);        // 0x0090CD4A
int lib1_A2DEA0(unsigned char *p, int n, int e);
struct Pair { int a, b; };
struct Ctx { char pad[0x428]; unsigned int flags; char pad2[0x458 - 0x42c]; int n; char pad3[0xa5c - 0x45c]; Pair pr[0x400]; };
struct Ent { int pad0; void *a4; int pad8[2]; void *a10; int pad14; unsigned char *a18; int pad1c; void *a20; int pad24; void *a28; int pad2c; void *a30; int pad34; void *a38; int pad3c; unsigned char *a40; int pad44[5]; };
struct Tbl { int count; Ent e[1]; };
#pragma code_seg(".text$00A28D30")
int lib1_A28D30(Tbl *t, int idx, Ctx *c, int e)
{
	unsigned char *d;
	int i;
	c->n = 0;
	d = t->e[idx].a18;
	if (d) {
		c->n = lib1_A2DEA0(d + 4, 4, e);
		if (c->n > 0x400)
			return 0;
		for (i = 0; i < c->n; i++) {
			c->pr[i].a = lib1_A2DEA0(d + 8 + i * 8, 4, e);
			c->pr[i].b = lib1_A2DEA0(d + 0xc + i * 8, 4, e);
		}
	}
	return 1;
}
#pragma code_seg(".text$00A28F90")
void lib1_A28F90(Tbl *t, int idx, Ctx *c, int e)
{
	unsigned char *d = t->e[idx].a40;
	if (d) {
		int f = lib1_A2DEA0(d + 6, 2, e);
		if (f & 1) c->flags |= 0x10000;
		if (f & 2) c->flags |= 0x20000;
		if (f & 4) c->flags |= 0x40000;
		if (f & 8) c->flags |= 0x80000;
		if (f & 0x10) c->flags |= 0x200000;
		if (f & 0x20) c->flags |= 0x1000000;
		if (f & 0x40) c->flags |= 0x2000000;
		if (f & 0x80) c->flags |= 0x4000000;
	}
}
#pragma code_seg(".text$00A25F00")
void lib1_A25F00(Tbl *t)
{
	int i;
	for (i = 0; i < t->count; i++) {
		if (t->e[i].a4) lib1_Free(t->e[i].a4);
		if (t->e[i].a10) lib1_Free(t->e[i].a10);
		if (t->e[i].a18) lib1_Free(t->e[i].a18);
		if (t->e[i].a38) lib1_Free(t->e[i].a38);
		if (t->e[i].a40) lib1_Free(t->e[i].a40);
		if (t->e[i].a28) lib1_Free(t->e[i].a28);
		if (t->e[i].a20) lib1_Free(t->e[i].a20);
		if (t->e[i].a30) lib1_Free(t->e[i].a30);
		t->e[i].a4 = 0;
		t->e[i].a10 = 0;
		t->e[i].a18 = 0;
		t->e[i].a38 = 0;
		t->e[i].a40 = 0;
		t->e[i].a28 = 0;
		t->e[i].a20 = 0;
		t->e[i].a30 = 0;
	}
	lib1_Free(t);
}
// submitted: m2-a; model opus
