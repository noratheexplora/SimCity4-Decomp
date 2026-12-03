struct G87_Snd_004E8C70 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void Play_004E8C70(unsigned id, void *o, int x, int y, int z); };
struct G87_Occ_004E8C70 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void GetPos_004E8C70(float *p); };
struct G87_M_004E8C70 {
	char pad[0x20]; G87_Snd_004E8C70 *snd;
	bool Move_004E8C70(G87_Occ_004E8C70 *o);
};
#pragma code_seg(".text$004E8C70")
bool G87_M_004E8C70::Move_004E8C70(G87_Occ_004E8C70 *o)
{
	if (snd) {
		float p[3];
		o->GetPos_004E8C70(p);
		snd->Play_004E8C70(0xca45190f, o, (int)p[0], (int)p[1], (int)p[2]);
	}
	return true;
}
#pragma code_seg()
