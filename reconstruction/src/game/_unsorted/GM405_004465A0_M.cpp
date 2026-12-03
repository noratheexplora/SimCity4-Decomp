struct R405s_004465A0 { int a, b, c, d; };
struct S405s_004465A0 { char pad[0x4c]; int n; int m50; void G(R405s_004465A0 *r); void F(); };
#pragma code_seg(".text$004465A0")
void S405s_004465A0::F() {
	if (m50) {
		R405s_004465A0 r;
		r.a = 0;
		r.b = 0;
		r.c = n - 1;
		r.d = r.c;
		G(&r);
	}
}
#pragma code_seg()
