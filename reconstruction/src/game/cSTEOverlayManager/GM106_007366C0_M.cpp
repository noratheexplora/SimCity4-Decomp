struct G106A_007366C0 { char pad[0x2c]; int f; };
struct G106B_007366C0 { int pad; int f; int rest[7]; };
struct G106C_007366C0 { char pad[8]; unsigned char b; char rest[0xb4 - 9]; };
struct G106V_007366C0 {
	char pad[0x98];
	G106C_007366C0* c;
	char pad2[0xac - 0x9c];
	G106A_007366C0* a;
	char pad3[0xc0 - 0xb0];
	G106B_007366C0* b;
	unsigned GetDrawState(int id);
};
#pragma code_seg(".text$007366C0")
unsigned G106V_007366C0::GetDrawState(int id)
{
	if (id == -1) return 0;
	if (id & 0x80000000) {
		id = a[id & 0x7fffffff].f;
		if (id & 0x80000000) id = b[id & 0x7fffffff].f;
	}
	return c[id].b;
}
#pragma code_seg()
