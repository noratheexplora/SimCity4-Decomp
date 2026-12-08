typedef unsigned int u32;
struct cRec12 {
	int a, b, c;
	cRec12() : a(0), b(0), c(0) {}
};
void *__cdecl RZSTLAlloc(unsigned n);
cRec12 *__cdecl F146FillN12(cRec12 *p, unsigned n, const cRec12 &r);
struct cVecRec12 {
	cRec12 *start, *finish, *end;
	cVecRec12(u32 n);
};
#pragma code_seg(".text$00932070")
cVecRec12::cVecRec12(u32 n) {
	cRec12 *p = 0;
	start = p;
	finish = p;
	end = p;
	if (n != 0)
		p = (cRec12 *)RZSTLAlloc(n * sizeof(cRec12));
	end = p + n;
	start = p;
	finish = p;
	finish = F146FillN12(p, n, cRec12());
}
#pragma code_seg()

