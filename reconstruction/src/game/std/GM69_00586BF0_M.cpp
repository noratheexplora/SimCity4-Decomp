struct G69X_00586BF0 { void AddRef(); };
struct G69R_00586BF0 { G69X_00586BF0 *p; };
#pragma code_seg(".text$00586BF0")
G69R_00586BF0 *G69Cp_00586BF0(G69R_00586BF0 *b, G69R_00586BF0 *e, G69R_00586BF0 *d)
{
	G69R_00586BF0 *r = d;
	for (; b != e; ++b, ++r) if (r) { r->p = b->p; if (r->p) r->p->AddRef(); }
	return r;
}
#pragma code_seg()
