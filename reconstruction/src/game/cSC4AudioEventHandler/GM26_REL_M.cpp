struct G26R1 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void Del(int); int f4, f8, fc; unsigned Release(); };
struct G26R2 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Del(int); unsigned f4, ref; unsigned Release(); };
struct G26R3 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void Del(int); unsigned f4, f8, fc, ref; unsigned Release(); };
struct G26R4 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void Del(int); int f4[7]; int ref; int Release(); };
#pragma code_seg(".text$0045D2E0")
unsigned G26R1::Release()
{
	if (--fc == 0) { Del(1); return 0; }
	return fc;
}
#pragma code_seg(".text$0048C920")
unsigned G26R2::Release()
{
	if (ref > 1) return --ref;
	Del(1);
	return 0;
}
#pragma code_seg(".text$004E82B0")
unsigned G26R3::Release()
{
	if (ref > 1) return --ref;
	Del(1);
	return 0;
}
#pragma code_seg(".text$004EDE60")
int G26R4::Release()
{
	if (ref > 1) return --ref;
	Del(1);
	return 0;
}
#pragma code_seg()
