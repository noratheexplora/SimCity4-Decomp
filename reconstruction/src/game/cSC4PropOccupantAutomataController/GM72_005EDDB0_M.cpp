struct G72_S_005EDDB0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void A(int a); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void B(void *p); virtual void v16(); virtual void v17(); virtual bool C(); };
struct G72_005EDDB0;
bool __cdecl G72_Fn_005D9FD0(G72_S_005EDDB0 *s, unsigned char c);
struct G72_005EDDB0 {
	char pad[0x60]; char f60[0x14]; unsigned char f74;
	bool F_005ECE90(G72_S_005EDDB0 *s);
	bool Write(G72_S_005EDDB0 *s);
};
#pragma code_seg(".text$005EDDB0")
bool G72_005EDDB0::Write(G72_S_005EDDB0 *s)
{
	s->A(3);
	if (F_005ECE90(s)) {
		G72_Fn_005D9FD0(s, f74);
		s->B(f60);
	}
	return !s->C();
}
#pragma code_seg()
