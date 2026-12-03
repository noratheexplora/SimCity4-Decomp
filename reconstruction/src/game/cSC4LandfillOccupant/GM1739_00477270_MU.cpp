//@@block 00477270
extern void* const vt_a8ce60_00477270[];
extern void* const vt_a8ce28_00477270[];
extern void* const vt_a8cda0_00477270[];
extern void* const vt_a8cd84_00477270[];
extern void* const vt_a8cd20_00477270[];
extern void* const vt_a8cd08_00477270[];
extern int DAT_00b21668_00477270;
struct Occ4_00477270 { void Ctor(); void SetFlag(int); };
struct LO4_00477270 {
	const void* vt0; const void* vt4; const void* vt8; const void* vtc;
	int p10[4]; const void* vt20; int p24; int f28; int p2c[3];
	int g[9]; int a5c; int a60; char b64;
	LO4_00477270* Ctor(int a, int b);
};
#pragma code_seg(".text$00477270")
LO4_00477270* LO4_00477270::Ctor(int a, int b)
{
	vt0 = vt_a8ce60_00477270;
	Occ4_00477270* o = (Occ4_00477270*)&vt4;
	o->Ctor();
	vt0 = vt_a8ce28_00477270;
	vt4 = vt_a8cda0_00477270;
	vt8 = vt_a8cd84_00477270;
	vtc = vt_a8cd20_00477270;
	vt20 = vt_a8cd08_00477270;
	for (int i = 0; i < 9; i++) g[i] = DAT_00b21668_00477270;
	a5c = a;
	a60 = b;
	b64 = 0;
	f28 = 0x6a11bd2b;
	o->SetFlag(4);
	return this;
}
#pragma code_seg()




