struct G78O_007E6E00 { int x; void Ctor_005F9320(int, int, int, int); void Dtor_005F9360(); };
struct G78S_007E6E00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void V12(int); };
void __cdecl G78Fn_0078E2F0(int, int);
extern G78S_007E6E00 *DAT_00b43c94;
#pragma code_seg(".text$007E6E00")
void __cdecl G78F_007E6E00()
{
	G78O_007E6E00 o;
	o.Ctor_005F9320(0, 0, 1, 1);
	G78Fn_0078E2F0(0xa5cf71d, 0x2a5cfb2c);
	o.Dtor_005F9360();
	if (DAT_00b43c94) DAT_00b43c94->V12(0);
}
#pragma code_seg()
