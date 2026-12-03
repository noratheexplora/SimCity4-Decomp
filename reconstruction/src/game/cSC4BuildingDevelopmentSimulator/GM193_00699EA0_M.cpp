struct G193X_00699EA0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual bool s28();
};
struct G193N_00699EA0 { int color; G193N_00699EA0 *parent; G193N_00699EA0 *left; G193N_00699EA0 *right; int key; G193X_00699EA0 *val; };
struct G193_00699EA0 {
	char pad[0x5c];
	G193N_00699EA0 *head;
	char pad2[0x74 - 0x60];
	int state;
	G193N_00699EA0 *cur;
	char pad3[0xdc - 0x7c];
	bool flag;
	void FUN_00699440();
	void FUN_00699890();
	void DoIdle(int a);
};
#pragma code_seg(".text$00699EA0")
void G193_00699EA0::DoIdle(int a)
{
	switch (state) {
	case 1:
		cur = head->left;
		state = 2;
	case 2:
		while (cur != head) {
			if (!cur->val->s28())
				return;
			G193N_00699EA0 *x = cur;
			if (x->right) {
				x = x->right;
				while (x->left) x = x->left;
			} else {
				G193N_00699EA0 *y = x->parent;
				while (x == y->right) { x = y; y = y->parent; }
				if (x->right != y) x = y;
			}
			cur = x;
		}
		state = 3;
	case 3:
		if (flag)
			FUN_00699440();
		state = 4;
		return;
	case 4:
		FUN_00699890();
		state = 0;
	}
	return;
}
#pragma code_seg()
