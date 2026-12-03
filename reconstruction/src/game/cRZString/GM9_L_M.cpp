struct P { int p; };
struct Q : P { virtual void q0(); };
struct Base { int b[3]; Base(P *p, int a, int b, Q *const &r); };    // 0x004089B0
struct cRZString_ToChar : Base {
	int m10;
	cRZString_ToChar(Q *q, int a, int b);
	virtual void v0();
};

#pragma code_seg(".text$00408BE0")
cRZString_ToChar::cRZString_ToChar(Q *q, int a, int b) : Base(q, a, b, q)
{
	m10 = 0;
}
#pragma code_seg()
