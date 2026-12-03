struct G78S_0066E3E0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void V14(char *);
	virtual void w0();virtual void w1();virtual void w2();virtual void w3();virtual void w4();virtual void w5();virtual void w6();virtual void w7();virtual void w8();virtual void w9();virtual void w10();virtual void w11(); virtual void __cdecl V27(const char *, int);
};
struct G78T_0066E3E0 { char pad[0x24]; char val[1]; };
struct G78M_0066E3E0 { G78T_0066E3E0 *head; void Find_00497520(G78T_0066E3E0 **out, int *key); };
extern G78M_0066E3E0 DAT_00b4690c;
extern char DAT_00aab36c[];
#pragma code_seg(".text$0066E3E0")
void __cdecl G78F_0066E3E0(int key, G78S_0066E3E0 *s)
{
	G78T_0066E3E0 *it;
	DAT_00b4690c.Find_00497520(&it, &key);
	if (it == DAT_00b4690c.head) {
		s->V27(DAT_00aab36c, key);
		return;
	}
	s->V14(it->val);
}
#pragma code_seg()
