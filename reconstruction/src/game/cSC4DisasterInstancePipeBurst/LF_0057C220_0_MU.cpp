struct G363Rec_0057C220 { virtual void s0_0057C220(); virtual void s1(); virtual void Release(); virtual void s3_0057C220(); virtual void s4_0057C220(); virtual void s5_0057C220(); virtual void s6_0057C220(); virtual unsigned Val(); };
struct G363Svc_0057C220 { virtual void s0_0057C220(); virtual void s1(); virtual void s2(); virtual bool Get(void *id, unsigned k, G363Rec_0057C220 **out, int x, int y); };
extern G363Svc_0057C220 *DAT_00b43ca8_0057C220;
extern int DAT_00b0a1d8_0057C220;
extern int DAT_00b0a1dc_0057C220;
extern char DAT_00b22b59_0057C220;
extern float DAT_00a867ac_0057C220;
void __cdecl FUN_005fd4f0_0057C220(unsigned v, unsigned k, float *out);
void __cdecl FUN_005fd3c0_0057C220(unsigned v, unsigned k, char *out);
#pragma code_seg(".text$0057C220")
void FUN_0057C220_0057C220()
{
	unsigned id[3];
	G363Rec_0057C220 *p;
	float tmp;
	id[0] = 0x6534284a; id[1] = 0x29b6c670; id[2] = 3;
	if (DAT_00b43ca8_0057C220->Get(id, 0xa52160f5, &p, 0, 0)) {
		unsigned v = p->Val();
		FUN_005fd4f0_0057C220(v, 0x4a08c600, &tmp);
		DAT_00b0a1d8_0057C220 = (int)(tmp * 1.0e+06f);
		FUN_005fd4f0_0057C220(v, 0x4a08c601, &tmp);
		DAT_00b0a1dc_0057C220 = (int)(tmp * 1.0e+06f);
		FUN_005fd3c0_0057C220(v, 0xca821b8c, &DAT_00b22b59_0057C220);
		p->Release();
	}
}
#pragma code_seg()
