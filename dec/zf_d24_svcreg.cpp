// d24: service/message registration init (0x9399CB, __fastcall: ecx = this): once per object, creates three
// message-handler objects (0x28 bytes each, built from a GUID triple), exposes them through the service
// directory (ref members at +0x44/+0x4C/+0x54, second refs at +0x48/+0x50/+0x58) and registers the message
// tables at 0xB16B38 (first handler) and 0xB16CE8 (third handler). Names inferred.
typedef unsigned int u32;
struct d24Guid { u32 a, b, c; };
struct d24Kind { void *vptr; u32 v; };
struct d24Handler {
	virtual bool QI(u32 iid, void *out);
	virtual void v1(); virtual void v2();
	virtual void Add(u32 *key, d24Kind *kind);   // slot 3 (0xC)
};
struct d24H1 { d24Handler *Ctor(d24Guid *g); };  // 0x9396D8
struct d24H2 { d24Handler *Ctor(d24Guid *g); };  // 0x939750
struct d24RefA { d24Handler *p; void *Out(); };  // 0x4F20A0 (address of the pointer slot for QI)
struct d24RefB { void *p; void *Out(); };        // 0x874DA3
struct d24Svc {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void Register(d24Guid *g, void *ref);   // slot 8 (0x20)
};
struct d24SvcRef { d24Svc *p; d24SvcRef(); ~d24SvcRef(); };   // 0x4496C0 / 0x4495C0
struct d24Hold { u32 v; d24Hold(); ~d24Hold(); };             // 0x4302E0 / 0x430310
struct d24Obj0 { void Ctor(char *flag); };                      // 0x4F5A00
struct d24Dir4C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
	virtual void Get(void *slot);                    // slot 19 (0x4C)
};
void *__cdecl d24Alloc(u32 n);                       // 0x5E55E0
extern u32 d24TabA[];                                // 0xB16B38: pairs {key, value}, to 0xB16CEC
extern u32 d24TabB[];                                // 0xB16CE8: 29 pairs
struct d24Reg {
	char pad[0x1C]; d24Dir4C dir;                    // +0x1C (embedded interface)
	bool done;                                       // +0x20 (overlaps; kept as raw offset below)
	void *Init();                                    // 0x9399CB
};
#pragma code_seg(".text$009399CB")
void *__fastcall d24RegInit(char *self)
{
	d24Handler *keep = 0;
	if (!self[0x20]) {
		((d24Dir4C *)(self + 0x1C))->Get(self + 0xDC);
		((d24Dir4C *)(self + 0x1C))->Get(self + 0xFC);
		d24Hold hold;
		*(u32 *)(self + 0x2C) = hold.v;
		void *m = d24Alloc(4);
		char flag;
		if (m)
			((d24Obj0 *)m)->Ctor(&flag);
		*(void **)(self + 0x30) = m;
		d24Guid g1 = { 0xEBFEE345, 0xFC45CAF7, 0x0BFD8404 };
		void *m1 = d24Alloc(0x28);
		d24Handler *h1 = m1 ? ((d24H1 *)m1)->Ctor(&g1) : 0;
		d24Handler *k1 = h1;
		h1->QI(0x456B8F1D, ((d24RefA *)(self + 0x44))->Out());
		{
			d24SvcRef s;
			s.p->Register(&g1, *(void **)(self + 0x44));
			d24Handler *ref = *(d24Handler **)(self + 0x44);
			ref->QI(0xEBB10CDD, ((d24RefB *)(self + 0x48))->Out());
		}
		d24Guid g2 = { 0x0B8D821A, 0xFC45CAF7, 0xAB903A1B };
		void *m2 = d24Alloc(0x28);
		d24Handler *h2 = m2 ? ((d24H2 *)m2)->Ctor(&g2) : 0;
		h2->QI(0x456B8F1D, ((d24RefA *)(self + 0x4C))->Out());
		{
			d24SvcRef s;
			s.p->Register(&g2, *(void **)(self + 0x4C));
			d24Handler *ref = *(d24Handler **)(self + 0x4C);
			ref->QI(0xEBB10CDD, ((d24RefB *)(self + 0x50))->Out());
			d24Kind kind;
			for (u32 *e = d24TabA + 1; (unsigned)e < 0xB16CEC; e += 2) {
				u32 key = e[-1];
				kind.v = *e;
				kind.vptr = (void *)0xAD25FC;
				h1->Add(&key, &kind);
				kind.vptr = (void *)0xAD251C;
			}
		}
		d24Guid g3 = { 0xEBFEE345, 0xFC45CAF7, 0xCB954E2C };
		void *m3 = d24Alloc(0x28);
		d24Handler *h3 = m3 ? ((d24H2 *)m3)->Ctor(&g3) : 0;
		h3->QI(0x456B8F1D, ((d24RefA *)(self + 0x54))->Out());
		{
			d24SvcRef s;
			s.p->Register(&g3, *(void **)(self + 0x54));
			d24Handler *ref = *(d24Handler **)(self + 0x54);
			ref->QI(0xEBB10CDD, ((d24RefB *)(self + 0x58))->Out());
			d24Kind kind;
			u32 key = 0xFF4C97BE;
			kind.v = 0;
			kind.vptr = (void *)0xAD25FC;
			h3->Add(&key, &kind);
			for (unsigned i = 0; i < 0xE8; i += 8) {
				key = *(u32 *)((char *)d24TabB + i);
				kind.v = *(u32 *)((char *)d24TabB + i + 4);
				kind.vptr = (void *)0xAD25FC;
				h3->Add(&key, &kind);
				kind.vptr = (void *)0xAD251C;
			}
		}
		self[0x20] = 1;
	}
	return (void *)1;
}
#pragma code_seg()
