//@@block 00736720
struct K1319g1_00736720 { char pad[0x2c]; int f; };
struct K1319g2_00736720 { int pad; int f; int rest[7]; };
struct K1319g4_00736720 { int pad; unsigned lo : 6; unsigned b6 : 1; unsigned hi : 25; bool B6() const { return b6; } char rest[0xb4 - 8]; };
struct V1319g_00736720 {
	char pad[0x98];
	K1319g4_00736720* c;
	char pad2[0xac - 0x9c];
	K1319g1_00736720* a;
	char pad3[0xc0 - 0xb0];
	K1319g2_00736720* b;
	int Test(int id);
};
#pragma code_seg(".text$00736720")
int V1319g_00736720::Test(int id)
{
	if (id == -1) return 0;
	if (id & 0x80000000) {
		id = a[id & 0x7fffffff].f;
		if (id & 0x80000000) id = b[id & 0x7fffffff].f;
	}
	int r = 0;
	if (c[id].B6()) r = 1;
	return r;
}
#pragma code_seg()



