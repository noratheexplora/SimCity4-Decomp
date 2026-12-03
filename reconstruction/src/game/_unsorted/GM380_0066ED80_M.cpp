struct I_0066ED80 { void Init(I_0066ED80 *src, int a, int b, int *loc); };
struct Str_0066ED80 { unsigned vt; I_0066ED80 impl[1]; char pad[8]; unsigned z; };
struct V_0066ED80 { void Copy(V_0066ED80 *s); };
struct C_0066ED80 {
	unsigned w0, w1, w2, w3;
	Str_0066ED80 s1;
	Str_0066ED80 s2;
	unsigned w4, w5;
	Str_0066ED80 s3;
	unsigned w6, w7;
	V_0066ED80 v;
	C_0066ED80(const C_0066ED80 &o);
};
#pragma code_seg(".text$0066ED80")
C_0066ED80::C_0066ED80(const C_0066ED80 &o)
{
	int loc;
	w0 = o.w0; w1 = o.w1; w2 = o.w2; w3 = o.w3;
	const Str_0066ED80 *p = &o.s1;
	I_0066ED80 *q = p ? (I_0066ED80 *)((char *)p + 4) : 0;
	s1.impl[0].Init(q, 0, -1, &loc);
	s1.vt = 0xa80810;
	s1.z = 0;
	p = &o.s2;
	q = p ? (I_0066ED80 *)((char *)p + 4) : 0;
	s2.impl[0].Init(q, 0, -1, &loc);
	s2.vt = 0xa80810;
	s2.z = 0;
	w4 = o.w4; w5 = o.w5;
	p = &o.s3;
	q = p ? (I_0066ED80 *)((char *)p + 4) : 0;
	s3.impl[0].Init(q, 0, -1, &loc);
	s3.vt = 0xa80810;
	s3.z = 0;
	w6 = o.w6; w7 = o.w7;
	v.Copy((V_0066ED80 *)&o.v);
}
#pragma code_seg()

