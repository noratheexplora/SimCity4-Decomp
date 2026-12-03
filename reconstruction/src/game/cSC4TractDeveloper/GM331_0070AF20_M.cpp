struct N331_0070AF20 { N331_0070AF20 *next; int pv; int a; };
struct Sub331_0070AF20 { int a, b; void Fn(int x, int y); };
struct Src331_0070AF20 { char pad[0x30]; N331_0070AF20 *list; Sub331_0070AF20 s; };
struct T331_0070AF20 { void M(void *p); void F(Src331_0070AF20 *s); };
#pragma code_seg(".text$0070AF20")
void T331_0070AF20::F(Src331_0070AF20 *s)
{
	N331_0070AF20 *h = s->list;
	for (N331_0070AF20 *n = h->next; n != s->list; n = n->next)
		M(&n->a);
	s->s.Fn(s->s.a, s->s.b);
}
#pragma code_seg()
