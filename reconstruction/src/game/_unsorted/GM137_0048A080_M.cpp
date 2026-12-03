struct G137N_0048A080 { int c; G137N_0048A080* parent; G137N_0048A080* left; G137N_0048A080* right; int k; void** val; };
void G137Free_0090CF63(void* p);
void G137Del_005E5620(void* p);
struct G137M_0048A080 {
	char pad[0x20];
	G137N_0048A080* hdr;
	void Flush();
};
#pragma code_seg(".text$0048A080")
void G137M_0048A080::Flush()
{
	G137N_0048A080* h = hdr;
	for (G137N_0048A080* n = h->left; n != h; ) {
		void** v = n->val;
		if (v) {
			if (*v) G137Free_0090CF63(*v);
			G137Del_005E5620(v);
			n->val = 0;
		}
		G137N_0048A080* it = n;
		if (it->right) {
			it = it->right;
			while (it->left) it = it->left;
		} else {
			G137N_0048A080* y = it->parent;
			while (it == y->right) { it = y; y = y->parent; }
			if (it->right != y) it = y;
		}
		n = it;
	}
}
#pragma code_seg()
