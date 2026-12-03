struct G115R_004C9EE0 { int a, b, c, d; };
struct G115O_004C9EE0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); 
 virtual void GetRect(G115R_004C9EE0 *r); };
bool __cdecl G115F_004C7760(int a, int b, int c, int d, int e);
#pragma code_seg(".text$004C9EE0")
bool G115_004C9EE0(int a, int b, int c, G115O_004C9EE0 *o)
{
	G115R_004C9EE0 r;
	if (o) {
		o->GetRect(&r);
		return G115F_004C7760(a, b, c, r.a, r.b);
	}
	return 0;
}
#pragma code_seg()
