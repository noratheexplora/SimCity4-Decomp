struct L_007DE030 { void *a, *b, *c; void F_00408420(void *a, void *b, void *x); };
struct G_007DE030 {
	int f0; L_007DE030 l4; L_007DE030 l10; char c1c, c1d, c1e;
	G_007DE030 *Init(G_007DE030 *s);
};
#pragma code_seg(".text$007DE030")
G_007DE030 *G_007DE030::Init(G_007DE030 *s)
{
	G_007DE030 *t = s;
	f0 = t->f0;
	L_007DE030 *p = &l4; void *z = 0;
	p->a = z; p->b = z; p->c = z;
	p->F_00408420(t->l4.a, t->l4.b, &s);
	p = &l10;
	p->a = z; p->b = z; p->c = z;
	p->F_00408420(t->l10.a, t->l10.b, &s);
	c1c = t->c1c;
	c1d = t->c1d;
	c1e = t->c1e;
	return this;
}
#pragma code_seg()
