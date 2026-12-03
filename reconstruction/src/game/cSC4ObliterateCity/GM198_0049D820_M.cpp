struct G198Msg_0049D820 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual unsigned GetType(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual int M38(); };
struct G198Obj_0049D820 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G198Pri_0049D820 {
	char pad[0x78]; int m78;
	void FUN_0049cc30();
	void FUN_0049ce20(int a);
	void FUN_0049d070(int a);
	void FUN_0049d5a0();
};
struct G198Sec_0049D820 {
	char pad[0x1c - 0]; int st;
	char pad2[0x70 - 0x20]; G198Obj_0049D820 *o;
	bool F(G198Msg_0049D820 *m);
};
#define PRI(t) ((G198Pri_0049D820 *)((char *)t - 0x28))
#pragma code_seg(".text$0049D820")
bool G198Sec_0049D820::F(G198Msg_0049D820 *m)
{
	unsigned t = m->GetType();
	switch (t) {
	case 0xea623590:
		if (o) {
			o->Release();
			o = 0;
			PRI(this)->FUN_0049cc30();
		}
		break;
	case 0x86ad10ee: {
		int d = m->M38();
		int s = st; G198Pri_0049D820 *p = PRI(this);
		if (s != 4) {
			p->m78 += d;
			switch (s) {
			case 1: p->FUN_0049d5a0(); break;
			case 2: p->FUN_0049d070(d); break;
			case 3: p->FUN_0049ce20(d); break;
			}
		}
		break; }
	}
	return true;
}
#pragma code_seg()
