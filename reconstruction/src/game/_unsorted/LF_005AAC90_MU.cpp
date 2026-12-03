struct S005AAC90_005AAC90 {
	char pad[0x25c]; int a, b, c; char pad2[0x10]; int d;
	bool F(int id, int *p, int x);
	bool G_005AAC90(int id, int *p, int x);
};
void __stdcall H_005aa700(int *p, int *q);
struct TC_H_005aa700_fx_005AAC90 { void H_005aa700(int, int); };
#pragma code_seg(".text$005AAC90")
bool S005AAC90_005AAC90::F(int id, int *p, int x) {
	switch (id) {
	case 8:
		a = p[0]; b = p[1]; c = p[2];
		return true;
	case 9:
		((TC_H_005aa700_fx_005AAC90 *)(this))->H_005aa700((int)(p), (int)(p + 3));
		return true;
	case 0x101:
		d = p[0];
		return true;
	}
	return G_005AAC90(id, p, x);
}
#pragma code_seg()
