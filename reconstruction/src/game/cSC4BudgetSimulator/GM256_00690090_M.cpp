struct S_00690090 { int d[8]; };
#pragma code_seg(".text$00690090")
void F(S_00690090 *f, S_00690090 *l, const S_00690090 &v) { for (; f != l; ++f) *f = v; }
#pragma code_seg()
