struct Nd_49A110_0049A110 { int c; Nd_49A110_0049A110 *parent, *left, *right; };
void __cdecl Free_49A110(void *p);
struct TA_49A110_0049A110 {
	Nd_49A110_0049A110 *head; unsigned count;
	void Erase(Nd_49A110_0049A110 *n);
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
struct TB_49A110_0049A110 {
	Nd_49A110_0049A110 *head; unsigned count;
	void Erase(Nd_49A110_0049A110 *n);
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
struct Rel_49A110_0049A110 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct B1_49A110_0049A110 { virtual void a(); char pad[0xd4]; ~B1_49A110_0049A110(); };
struct B2_49A110_0049A110 { virtual void b(); };
struct Z_49A110_0049A110 : B1_49A110_0049A110, B2_49A110_0049A110 {
	char pad2[0x128 - 0xdc];
	Rel_49A110_0049A110 *r128, *r12c, *r130;
	TB_49A110_0049A110 t134;
	char pad3[0x148 - 0x13c];
	TA_49A110_0049A110 t148;
	virtual void a();
	virtual void b();
	~Z_49A110_0049A110();
};
#pragma code_seg(".text$0049A110")
Z_49A110_0049A110::~Z_49A110_0049A110()
{
	t148.clear();
	if (t148.head) Free_49A110(t148.head);
	t134.clear();
	if (t134.head) Free_49A110(t134.head);
	if (r130) r130->Release();
	if (r12c) r12c->Release();
	if (r128) r128->Release();
}
#pragma code_seg()

