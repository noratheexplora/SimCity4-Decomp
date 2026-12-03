struct G26I13 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void v13(); };
struct G26I11 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void v11(); };
struct G26X { char pad[0xa8]; int a, b; char pad2[0x4c]; G26I13 sub; bool Get(int *pa, int *pb); void Call(); };
struct G26Y { char pad[0x8]; int a, b; bool Get(int *pa, int *pb); };
struct G26Z { char pad[0x18c]; G26I11 sub; void Call(); };
#pragma code_seg(".text$004ABAF0")
bool G26X::Get(int *pa, int *pb)
{
	*pa = a; *pb = b;
	return true;
}
#pragma code_seg(".text$00576ED0")
bool G26Y::Get(int *pa, int *pb)
{
	*pa = a; *pb = b;
	return true;
}
#pragma code_seg(".text$004ABBB0")
void G26X::Call()
{
	((G26I13 *)((char *)this + 0xf8))->v13();
}
#pragma code_seg(".text$005059B0")
void G26Z::Call()
{
	((G26I11 *)((char *)this + 0x18c))->v11();
}
#pragma code_seg()
