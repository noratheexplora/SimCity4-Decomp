struct G68S_00740490 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void GetU16(unsigned short *v); };
struct G68P_00740490 { bool Load_00740060(unsigned x); };
void __cdecl G68R_005D9730(G68S_00740490 *s, unsigned id, void *dst, int z);
unsigned __cdecl G68G_0045BA70(G68S_00740490 *s);
struct G68_00740490 {
	int pad[4]; char f10[4];
	bool Read(G68S_00740490 *s);
};
#pragma code_seg(".text$00740490")
bool G68_00740490::Read(G68S_00740490 *s)
{
	unsigned short ver;
	s->GetU16(&ver);
	if (ver > 1) return false;
	G68R_005D9730(s, 0xc70bd37e, f10, 0);
	return ((G68P_00740490 *)((char *)this - 4))->Load_00740060(G68G_0045BA70(s));
}
#pragma code_seg()
