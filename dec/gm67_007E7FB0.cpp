struct G67C_007E7FB0 {
	virtual void v0(); virtual void v1(); virtual void V2();
	virtual void v3(); virtual void V4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void V16();
	virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void V24();
};
void __cdecl G67Move_009EEB70(void *d, const void *s, unsigned n);
struct G67_007E7FB0 {
	char pad[0x140]; G67C_007E7FB0 **b; G67C_007E7FB0 **e;
	bool F(G67C_007E7FB0 *c);
};
#pragma code_seg(".text$007E7FB0")
bool G67_007E7FB0::F(G67C_007E7FB0 *c)
{
	bool r = false;
	G67C_007E7FB0 **it = b;
	G67C_007E7FB0 **nx = it + 1;
	while (it != e) {
		G67C_007E7FB0 *x = *it;
		if (x == c) {
			x->V24();
			x->V4();
			x->V2();
			if (nx != e)
				G67Move_009EEB70(it, nx, (char *)e - (char *)nx);
			--e;
			r = true;
			break;
		}
		++it; ++nx;
	}
	return r;
}
#pragma code_seg()
