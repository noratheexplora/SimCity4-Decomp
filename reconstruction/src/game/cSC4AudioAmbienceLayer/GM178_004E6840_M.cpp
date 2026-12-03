struct G178_R_004E6840 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G178_P_004E6840 : G178_R_004E6840 {
	virtual void v3(); virtual void v4(); virtual void v5();
	virtual G178_R_004E6840 *Get18();
};
struct G178_Q_004E6840 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11();
	virtual void M30(G178_P_004E6840 *p);
	virtual char M34(unsigned a, unsigned b, G178_P_004E6840 **out, int c, int d, int e, int f);
};
struct G178_X_004E6840 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual void v27();
	virtual void v28();
	virtual void v29();
	virtual void v30();
	virtual void v31();
	virtual void v32();
	virtual void M84(G178_R_004E6840 *p);
};
struct G178_N_004E6840 {
	G178_N_004E6840 *next;
	G178_N_004E6840 *prev;
	char pad[0x14];
	unsigned key;
	G178_R_004E6840 *obj;
};
struct G178_L_004E6840 {
	char pad[0x180];
	G178_N_004E6840 *head;
	char Remove(unsigned id);
};
extern G178_Q_004E6840 *DAT_00b21954;
void __cdecl FUN_0090cf63(void *);
#pragma code_seg(".text$004E6840")
char G178_L_004E6840::Remove(unsigned id)
{
	G178_N_004E6840 *n = head->next;
	for (;;) {
		if (n == head) return 0;
		if (n->key == id) break;
		n = n->next;
	}
	G178_P_004E6840 *out = 0;
	if (DAT_00b21954->M34(0x4a2c0389, 0x5b523ba4, &out, 0, 0, 0, 0)) {
		((G178_X_004E6840 *)out->Get18())->M84(n->obj);
		DAT_00b21954->M30(out);
	}
	n->obj->Release();
	if (n->obj) {
		G178_R_004E6840 *t = n->obj;
		n->obj = 0;
		t->Release();
	}
	G178_N_004E6840 *nx = n->next, *pv = n->prev;
	pv->next = nx;
	nx->prev = pv;
	if (n->obj) n->obj->Release();
	FUN_0090cf63(n);
	if (out) out->Release();
	return 1;
}
#pragma code_seg()
