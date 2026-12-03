struct G135E_007405E0 { unsigned short id, amt; };
struct G135V_007405E0 { char pad[0x16]; G135E_007405E0 e[3]; char pad2[36 - 0x16 - 12]; };
struct G135C_007405E0 {
	char pad[0x6c];
	G135V_007405E0 *v;
	void F(int i, unsigned short id, float f);
};
#pragma code_seg(".text$007405E0")
void G135C_007405E0::F(int i, unsigned short id, float f)
{
	unsigned short amt = (unsigned short)(int)(f * 255.0f + 1.0f);
	G135E_007405E0 *e = v[i].e;
	int k;
	for (k = 0; k < 3; k++) {
		if (e[k].id == 0) break;
		if (e[k].id == id) {
			if (e[k].amt < amt) e[k].amt = amt;
			return;
		}
	}
	if (k < 3) {
		e[k].id = id;
		e[k].amt = amt;
		return;
	}
	int m = 0;
	unsigned short mv = e[0].amt;
	if (e[1].amt < mv) { mv = e[1].amt; m = 1; }
	if (e[2].amt < mv) { mv = e[2].amt; m = 2; }
	if (mv < amt) {
		e[m].id = id;
		e[m].amt = amt;
	}
}
#pragma code_seg()
