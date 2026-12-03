extern int DAT_00b22e20;
void *__cdecl FUN_0090ffb1(void *, int, unsigned);
struct G191_005B9DF0 {
	char pad[0xc];
	int a, b, c;
	G191_005B9DF0();
};
#pragma code_seg(".text$005B9DF0")
G191_005B9DF0::G191_005B9DF0()
{
	a = DAT_00b22e20;
	b = DAT_00b22e20;
	c = DAT_00b22e20;
	FUN_0090ffb1(this, 0, 0x1c);
}
#pragma code_seg()
