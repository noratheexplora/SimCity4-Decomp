struct G63R_005E5F90 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G63O_005E5F90 {
	G63R_005E5F90 *p; unsigned char c4, c5; short s;
	int d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11, d12;
	G63O_005E5F90 *F(const G63O_005E5F90 *o);
};
#pragma code_seg(".text$005E5F90")
G63O_005E5F90 *G63O_005E5F90::F(const G63O_005E5F90 *o)
{
	if (o != this) {
		G63R_005E5F90 *n = o->p;
		G63R_005E5F90 *old = p;
		if (n != old) {
			if (n) n->AddRef();
			p = n;
			if (old) old->Release();
		}
	}
	c4++;
	d0 = o->d0; d1 = o->d1; d2 = o->d2; d3 = o->d3; d4 = o->d4; d5 = o->d5; d6 = o->d6;
	d7 = o->d7; d8 = o->d8; d9 = o->d9; d10 = o->d10; d11 = o->d11; d12 = o->d12;
	c5 = o->c5;
	return this;
}
#pragma code_seg()
