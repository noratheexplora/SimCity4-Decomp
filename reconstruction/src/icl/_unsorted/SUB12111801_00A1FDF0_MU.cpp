// flags: icl
#pragma code_seg(".text$00A1FDF0")
int lib_A1FDF0_00A1FDF0(int a, int b)
{
	if (a >= 0) {
		if (a > 0)
			a = (a + b / 2) / b * b;
	} else
		a = -((b / 2 - a) / b * b);
	return a;
}
#pragma code_seg()
// submitted: n1-a; model opus
