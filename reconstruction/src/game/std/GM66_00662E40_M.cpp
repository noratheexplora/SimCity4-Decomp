struct G66T_N_00662E40 { int color; G66T_N_00662E40* parent; G66T_N_00662E40* left; G66T_N_00662E40* right; int val[1]; };
struct G66T_C_00662E40 { bool Less(const void* a, const void* b); };
void __cdecl G66T_Rebal_0040D5E0(G66T_N_00662E40* z, G66T_N_00662E40** root);
struct G66T_0_00662E40 {
    G66T_N_00662E40* head; int count; G66T_C_00662E40 comp;
    G66T_N_00662E40* Create(const void* v);
    void Ins(G66T_N_00662E40** out, G66T_N_00662E40* x, G66T_N_00662E40* y, const void* v, int w);
};
#pragma code_seg(".text$00662E40")
void G66T_0_00662E40::Ins(G66T_N_00662E40** out, G66T_N_00662E40* x, G66T_N_00662E40* y, const void* v, int w)
{
	G66T_N_00662E40 *z;
	if (y == head || (w == 0 && (x != 0 || comp.Less(v, &y->val)))) {
		z = Create(v);
		y->left = z;
		if (y == head) {
			head->parent = z;
			head->right = z;
		} else if (y == head->left)
			head->left = z;
	} else {
		z = Create(v);
		y->right = z;
		if (y == head->right)
			head->right = z;
	}
	z->parent = y;
	z->left = 0;
	z->right = 0;
	G66T_Rebal_0040D5E0(z, &head->parent);
	count++;
	*out = z;
}
#pragma code_seg()
