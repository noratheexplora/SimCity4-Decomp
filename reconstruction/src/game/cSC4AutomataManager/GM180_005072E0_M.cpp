struct G180_O_005072E0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G180_SP_005072E0 { G180_O_005072E0 *p; G180_O_005072E0 **Addr(); /*0x4F20A0*/ };
struct G180_D_005072E0 {
 virtual void d0();
 virtual void d1();
 virtual void d2();
 virtual void d3();
 virtual void d4();
 virtual void d5();
 virtual void d6();
 virtual void d7();
 virtual void d8();
 virtual void d9();
 virtual void d10();
 virtual void d11();
 virtual void d12();
 virtual void d13();
 virtual void d14();
 virtual void d15();
 virtual void d16();
 virtual void d17();
 virtual void d18();
 virtual void d19();
 virtual void d20();
 virtual void d21();
 virtual void d22();
 virtual void d23();
 virtual void d24();
 virtual void d25();
 virtual void d26();
 virtual void d27();
 virtual void d28();
 virtual void d29();
 virtual void d30();
 virtual void d31();
 virtual void d32();
 virtual void d33();
 virtual void d34();
 virtual void d35();
 virtual void d36();
 virtual void d37();
 virtual void d38();
 virtual void Set(G180_O_005072E0 *s); };
struct G180_Y_005072E0 { };
struct G180_Slot_005072E0 { G180_D_005072E0 *d; void Assign(G180_Y_005072E0 *y); /*0x5447B0*/ };
struct G180_Q_005072E0 { char pad[0x28]; G180_Slot_005072E0 slot; };
struct G180_W_005072E0 {
 virtual bool QI(unsigned id, void *out);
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
 virtual bool Flag(int f);
 virtual void v32();
 virtual void v33();
 virtual void v34();
 virtual void v35();
 virtual void v36();
 virtual void v37();
 virtual void v38();
 virtual void v39();
 virtual void v40();
 virtual void v41();
 virtual void v42();
 virtual void v43();
 virtual void v44();
 virtual void v45();
 virtual void v46();
 virtual void v47();
 virtual void v48();
 virtual void v49();
 virtual void v50();
 virtual void v51();
 virtual bool Fn(int a, int b, float c, int d, int e, int f, int g);
 virtual void v53();
 virtual void v54();
 virtual void v55();
 virtual G180_Q_005072E0 *GetQ();
 virtual int Get(int k); };
struct G180_M_005072E0 { bool F(G180_W_005072E0 *a, G180_Y_005072E0 *b); };
#pragma code_seg(".text$005072E0")
bool G180_M_005072E0::F(G180_W_005072E0 *a, G180_Y_005072E0 *b)
{
	bool r = false;
	if (b && a && (void *)a != (void *)b) {
		if (!a->Get(0x10) && !a->Flag(0x40) && !a->Flag(1) && !a->Get(0x34)
			&& a->Fn(0x34, 0, -1.0f, 0, 0, 0, 0)) {
			G180_Q_005072E0 *q = a->GetQ();
			if (q) {
				q->slot.Assign(b);
				G180_SP_005072E0 sp;
				sp.p = 0;
				if (a->QI(0x452294aa, sp.Addr()))
					q->slot.d->Set(sp.p);
				r = true;
				if (sp.p) sp.p->Release();
			}
		}
	}
	return r;
}
#pragma code_seg()
