struct G193Cell_00747720 { float f; char pad[0x20]; };
struct G193Arr_00747720 { char pad[0x18]; G193Cell_00747720 *cells; };
struct G193_00747720 {
	char pad[0x24];
	G193Arr_00747720 *a24;
	char pad2[0x38 - 0x28];
	int w;
	char pad3[0x40 - 0x3c];
	int r[4];
	char pad4[0xd4 - 0x50];
	char d4;
	char pad5[0xe0 - 0xd5];
	int *e0;
	char pad6[0x19c - 0xe4];
	int x0, y0, x1, y1, f1ac;
	void FUN_00744de0(int *r);
	void FUN_007467f0();
	void StartFlood();
};
#pragma code_seg(".text$00744DE0")
void G193_00747720::FUN_00744de0(int *r)
{
	for (int y = r[1]; y <= r[3]; y++) {
		int x = r[0];
		int i = w * y + x;
		for (; x <= r[2]; x++, i++)
			e0[i] = *(int *)&a24->cells[i];
	}
}
#pragma code_seg(".text$00747720")
void G193_00747720::StartFlood()
{
	FUN_00744de0(&r[0]);
	f1ac = 0;
	y0 = 0x14;
	x0 = 0x14;
	x1 = 0x28;
	y1 = 0x28;
	for (int y = 0x14; y < y1; y++) {
		int i = w * y + x0;
		for (int x = x0; x < x1; x++, i++)
			a24->cells[i].f += 500.0f;
	}
	d4 = 1;
	FUN_007467f0();
}
#pragma code_seg()
