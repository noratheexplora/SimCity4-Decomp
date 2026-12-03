struct G122K_0058EF90 { unsigned a, b; };
struct G122N_0058EF90 { G122N_0058EF90 *next; G122K_0058EF90 k; };
struct G122_0058EF90 {
	int pad;
	struct Vec_0058EF90 { G122N_0058EF90 **bb, **be; unsigned size() const { return be - bb; } G122N_0058EF90 *&operator[](unsigned i) { return bb[i]; } } buckets;
	G122N_0058EF90 *Find(const G122K_0058EF90 &k);
};
#pragma code_seg(".text$0058EF90")
G122N_0058EF90 *G122_0058EF90::Find(const G122K_0058EF90 &k)
{
	unsigned n = buckets.size();
	unsigned idx = (k.a ^ k.b) % n;
	G122N_0058EF90 *p = buckets[idx];
	for (; p; p = p->next)
		if (p->k.a == k.a && p->k.b == k.b)
			break;
	return p;
}
#pragma code_seg()
