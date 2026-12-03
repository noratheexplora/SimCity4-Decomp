struct G363Rec_004D8BC0 { virtual void s0(); virtual void s1(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual unsigned Val(); };
struct G363Svc_004D8BC0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Get(void *id, unsigned k, G363Rec_004D8BC0 **out, int x, int y); };
extern G363Svc_004D8BC0 *DAT_00b43ca8;
extern unsigned DAT_00b097a8;
extern float DAT_00b097ac, DAT_00b097b0, DAT_00b097b4, DAT_00b097b8, DAT_00b097bc;
void __cdecl FUN_005fd480(unsigned v, unsigned k, unsigned *out);
void __cdecl FUN_005fd4f0(unsigned v, unsigned k, float *out);
#pragma code_seg(".text$004D8BC0")
void FUN_004D8BC0()
{
	unsigned id[3];
	G363Rec_004D8BC0 *p;
	float tmp;
	id[0] = 0x6534284a; id[1] = 0x88cd66e9; id[2] = 1;
	tmp = 0.0f;
	if (DAT_00b43ca8->Get(id, 0xa52160f5, &p, 0, 0)) {
		unsigned v = p->Val();
		FUN_005fd480(v, 0x69db8d00, &DAT_00b097a8);
		FUN_005fd4f0(v, 0x69db8d01, &DAT_00b097ac);
		FUN_005fd4f0(v, 0x69db8d02, &DAT_00b097b0);
		FUN_005fd4f0(v, 0x69db8d03, &DAT_00b097b4);
		FUN_005fd4f0(v, 0x69db8d04, &DAT_00b097b8);
		FUN_005fd4f0(v, 0x69db8d05, &tmp);
		if (tmp > 0.0f)
			DAT_00b097bc = 1.0f / tmp;
		p->Release();
	}
}
#pragma code_seg()
