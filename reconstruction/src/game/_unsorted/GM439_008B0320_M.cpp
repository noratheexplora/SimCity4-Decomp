struct Ref439c_008B0320 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct Node439c_008B0320 { int a; Node439c_008B0320 *parent; Node439c_008B0320 *left; Node439c_008B0320 *right; };
struct Tree439c_008B0320 { Node439c_008B0320 *head; unsigned count; void Erase(Node439c_008B0320 *n); };
void __cdecl Free439c(void *p);
struct Base439c_008B0320 { void Body(); };
struct D439c_008B0320 {
	int vt0, vt4, vt8;
	char pad[0x34 - 0xc];
	Ref439c_008B0320 *r34;
	Ref439c_008B0320 *r38;
	Tree439c_008B0320 tree;
	void Dtor();
};
#pragma code_seg(".text$008B0320")
void D439c_008B0320::Dtor()
{
	vt0 = 0xac8710;
	vt4 = 0xac86dc;
	vt8 = 0xac86c4;
	Tree439c_008B0320 *t = &tree;
	if (t->count != 0) {
		t->Erase(t->head->parent);
		t->head->left = t->head;
		t->head->parent = 0;
		t->head->right = t->head;
		t->count = 0;
	}
	Node439c_008B0320 *h = t->head;
	if (h) Free439c(h);
	Ref439c_008B0320 *p = r38; if (p) p->Release();
	p = r34; if (p) p->Release();
	((Base439c_008B0320 *)&vt4)->Body();
}
#pragma code_seg()

