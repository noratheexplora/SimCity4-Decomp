struct G138K_0073AD80 { int a, b; };
struct G138E_0073AD80 { int pad; G138K_0073AD80 k; char rest[0x30 - 12]; };
struct G138_0073AD80 {
	char p0[0x15]; char flag; char p1[0xac - 0x16]; G138E_0073AD80 *ents;
	void F0073a1b0(G138E_0073AD80 *e, bool b);
	void MoveDecal(unsigned id, G138K_0073AD80 *k);
};
bool __cdecl F007352d0(G138K_0073AD80 *a, G138K_0073AD80 *b);
#pragma code_seg(".text$0073AD80")
void G138_0073AD80::MoveDecal(unsigned id, G138K_0073AD80 *k)
{
	if (id != 0xffffffff && id & 0x80000000) {
		G138E_0073AD80 *e = &ents[id & 0x7fffffff];
		if (F007352d0(k, &e->k)) {
			e->k = *k;
			F0073a1b0(e, flag == 0);
		}
	}
}
#pragma code_seg()
