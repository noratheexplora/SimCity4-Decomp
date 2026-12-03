struct L_6244B0_006244B0 { unsigned id; unsigned b; unsigned a; };
struct Svc_6244B0_006244B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Do(L_6244B0_006244B0 *l, unsigned iid, unsigned *pb, int z0, int z1); };
extern Svc_6244B0_006244B0 *DAT_00b43ca8;
struct Q_6244B0_006244B0 { char pad[0xc]; unsigned v; };
struct C_6244B0_006244B0 {
	char pad[0x358]; Q_6244B0_006244B0 *q;
	unsigned F(unsigned a, unsigned b);
};
#pragma code_seg(".text$006244B0")
unsigned C_6244B0_006244B0::F(unsigned a, unsigned b)
{
	L_6244B0_006244B0 l = { 0, 0, 0 };
	l.id = 0x6534284a;
	unsigned t = b;
	if (t == 0) t = q->v;
	l.a = a;
	l.b = t;
	return DAT_00b43ca8->Do(&l, 0xa52160f5, &b, 0, 0) ? b : 0;
}
#pragma code_seg()

