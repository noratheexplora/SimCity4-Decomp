struct Nd_47C1F0_0047C1F0 { int c; Nd_47C1F0_0047C1F0 *parent, *left, *right; };
void __cdecl Free_47C1F0(void *p);
struct TA_47C1F0_0047C1F0 {
	Nd_47C1F0_0047C1F0 *head; unsigned count;
	void Erase(Nd_47C1F0_0047C1F0 *n);
	void clear() {
		if (count != 0) {
			Erase(head->parent);
			head->left = head;
			head->parent = 0;
			head->right = head;
			count = 0;
		}
	}
};
struct TB_47C1F0_0047C1F0 {
	Nd_47C1F0_0047C1F0 *head; unsigned count;
	void Erase(Nd_47C1F0_0047C1F0 *n);
	void clear() {
		if (count != 0) {
			Erase(head->parent);
			head->left = head;
			head->parent = 0;
			head->right = head;
			count = 0;
		}
	}
};
struct Rel_47C1F0_0047C1F0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct B1_47C1F0_0047C1F0 { virtual void a(); char pad[0xd4]; ~B1_47C1F0_0047C1F0(); };
struct B2_47C1F0_0047C1F0 { virtual void b(); };
struct Z_47C1F0_0047C1F0 : B1_47C1F0_0047C1F0, B2_47C1F0_0047C1F0 {
	char pad2[0x128 - 0xdc];
	Rel_47C1F0_0047C1F0 *r128, *r12c, *r130;
	TB_47C1F0_0047C1F0 t134;
	int p13c;
	TA_47C1F0_0047C1F0 t140;
	virtual void a();
	virtual void b();
	~Z_47C1F0_0047C1F0();
};
#pragma code_seg(".text$0047C1F0")
Z_47C1F0_0047C1F0::~Z_47C1F0_0047C1F0()
{
	t140.clear();
	if (t140.head) Free_47C1F0(t140.head);
	t134.clear();
	if (t134.head) Free_47C1F0(t134.head);
	if (r130) r130->Release();
	if (r12c) r12c->Release();
	if (r128) r128->Release();
}
#pragma code_seg()

