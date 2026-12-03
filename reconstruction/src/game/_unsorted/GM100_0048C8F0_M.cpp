struct G100M_0048C8F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned GetType(); };
struct G100P_0048C8F0 { int a, b; void Handle(); };
struct G100R_0048C8F0 { char pad[8]; bool DoMessage(G100M_0048C8F0 *m); };
#pragma code_seg(".text$0048C8F0")
bool G100R_0048C8F0::DoMessage(G100M_0048C8F0 *m)
{
	if (m->GetType() == 0xea8ae29a)
		((G100P_0048C8F0 *)((char *)this - 8))->Handle();
	return true;
}
#pragma code_seg()
