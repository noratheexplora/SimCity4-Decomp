struct G234It_0046C4B0 { void* node; };
struct G234M_0046C4B0 {
	void* hdr;
	G234It_0046C4B0* Find_006C0030(G234It_0046C4B0* out, void* key);
};
struct G234N_0046C4B0 {
	int color; G234N_0046C4B0* parent; G234N_0046C4B0* left; G234N_0046C4B0* right;
	int f10; int val14; char key[0xec - 0x18]; int r0, r1, r2, r3; char p[0x10c - 0xfc]; float f10c; unsigned flags;
	static G234N_0046C4B0* Next(G234N_0046C4B0* n) {
		if (n->right) {
			n = n->right;
			while (n->left) n = n->left;
		} else {
			G234N_0046C4B0* p = n->parent;
			while (n == p->right) { n = p; p = p->parent; }
			if (n->right != p) n = p;
		}
		return n;
	}
};
struct G234_0046C4B0 {
	char p0[0x48]; G234N_0046C4B0* tree; char p1[0x54 - 0x4c]; G234M_0046C4B0 map;
	int Do(int x, int y);
};
#pragma code_seg(".text$0046C4B0")
int G234_0046C4B0::Do(int x, int y)
{
	G234N_0046C4B0* end = tree;
	int r = 0;
	for (G234N_0046C4B0* n = end->left; n != end; n = G234N_0046C4B0::Next(n)) {
		unsigned f = n->flags;
		bool b2 = ((f >> 2) & 1) != 0; bool b5 = ((f >> 5) & 1) != 0; bool b4 = ((f >> 4) & 1) != 0;
		if (b2 && b5 && !b4 && n->f10c >= 0.9f) {
			G234It_0046C4B0 it;
			if (map.Find_006C0030(&it, n->key)->node == map.hdr) {
				if (x >= n->r0 && y >= n->r1 && x <= n->r2 && y <= n->r3) r = n->val14;
			}
		}
	}
	return r;
}
#pragma code_seg()
