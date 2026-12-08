// d24: graphics driver/video mode selection and renderer creation (0x990880, __fastcall: ecx = this):
// reads the command line for a "-w"-style flag, picks the driver (0x9904D0), copies the current mode
// (7 dwords) into +0xC0, validates it against the requested mode (globals 0xB17AE4..AEC) and builds the
// renderer object (0x88 bytes) wiring it to the service directory. Names inferred; Ghidra's stack
// arguments were re-read from the disassembly.
typedef unsigned int u32;
void __cdecl d24hFree(void *p);                       // 0x90CF63
void *__cdecl d24hNew(u32 n);                         // 0x90CF54
void *__cdecl d24hAlloc(u32 n);                       // 0x5E55E0
struct d24Tag { char c; };
struct d24h {
	virtual void v0();
	char *p, *e, *eos; char pad[8];
	d24h(const char *s);                              // 0x408480
	~d24h() { if (p) d24hFree(p); }
	void Append(const char *f, const char *l, d24Tag *t);   // 0x408A70
	void Lower();                                     // 0x90EAC5
};
const char *__cdecl d24hFind(const char *f, const char *l, const char *p1, const char *p2, int x);   // 0x4426C0
struct d24Mode { u32 f[7]; };
struct d24Cmd {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual bool Get(d24h *name, d24h *out, int x);   // slot 8 (+0x20)
};
struct d24Svc2 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
	virtual d24Cmd *Cmd();                            // slot 21 (+0x54)
};
struct d24Ifc {                                       // object at +0x20 (embedded driver interface)
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual struct d24Dev *Dev();                     // slot 3 (+0xC)
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual bool Fits(u32 *mode, void *h);            // slot 10 (+0x28)
	virtual bool Fits2(u32 *mode, void *h);           // slot 11 (+0x2C)
};
struct d24Dev { virtual void v0(); virtual void v1(); virtual void v2();
	char pad[0x138 - 12]; };
extern u32 d24Req[4];                                 // 0xB17AE4 (w, h, ?, ?)
extern u32 d24ReqEx;                                  // 0xB17AEC
extern char d24Bit;                                   // 0xB17ADD
extern char d24Windowed;                              // 0xBABFB4
struct d24Rend {                                      // 0x88-byte renderer object built by 0x991DA0
	virtual void v0(); virtual void AddRef();
	char pad[0x4C - 8]; struct d24Sub *sub;
	d24Rend *Ctor();                                  // 0x991DA0
};
struct d24Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Set(u32 a, int b, int c, int d); };
struct d24Q { virtual bool QI(u32 iid, void *out); virtual void AddRef(); virtual void Release();
	virtual d24Q *Sub3(); virtual void v4(); virtual void Reg(void *slot, u32 id); };   // Reg = slot 5 (+0x14)
struct d24Dir { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Find(u32 a, u32 b, void *out); };   // slot 5
void d24Tail1();                                      // 0x5C3EE0
void d24Tail2();                                      // 0x4495C0 (service ref dtor)
struct d24Game { virtual void v0(); };
d24Svc2 *__cdecl d24GetSvc();                         // 0x8793EC
bool __fastcall d24GfxInit(char *self);               // 0x9904D0
bool __fastcall d24PickMode(char *self, u32 *req, void *h);   // 0x98E450 (this=ecx, args: req, h)
void d24Notify(void *a, u32 handle, void *b);         // 0x6A29B0
#pragma code_seg(".text$00990880")
bool __fastcall d24GfxSel(char *self)
{
	bool ok = true;
	if (self[0x30])
		return true;
	if (!*(d24Svc2 **)(self + 0x68)) {
		*(d24Svc2 **)(self + 0x68) = d24GetSvc();
		if (!*(d24Svc2 **)(self + 0x68))
			return false;
	}
	d24Cmd *cmd = (*(d24Svc2 **)(self + 0x68))->Cmd();
	d24Tag tag;
	d24h a("");
	d24h b("");
	self[0xA2] = d24Windowed == 0;
	{
		d24h lit((const char *)0xADB260);
		b.Append(lit.p, lit.e, &tag);
	}
	if (cmd->Get(&a, &b, 1)) {
		b.Lower();
		if ((unsigned)(b.e - b.p) > 2) {
			const char *r = d24hFind(b.p, b.e, (const char *)0xA82B94, (const char *)0xA82B97, ok);
			if (r != b.e && r == b.p)
				d24Bit = 0;
		}
	}
	d24Ifc *ifc = (d24Ifc *)(self + 0x20);
	if (!ifc->Dev()) {
		if (!d24GfxInit(self))
			return false;
	} else {
		d24Dev *dev = ifc->Dev();
		d24Notify(dev, *(u32 *)(self + 0x78), self);
	}
	d24Mode *cur = (d24Mode *)(*(d24Ifc **)(self + 0x1C));
	d24Mode mode = *cur;
	*(d24Mode *)(self + 0xC0) = mode;
	char w = self[0xA2];
	if (!w && (*(u32 *)(self + 0xC8) != d24ReqEx || *(u32 *)(self + 0xC0) < d24Req[0] || *(u32 *)(self + 0xC4) < d24Req[1]))
		self[0xA2] = 1;
	void *h = (void *)ifc->Dev();
	if (self[0xA2] && !ifc->Fits(d24Req, h) && !ifc->Fits2(d24Req, h))
		self[0xA2] = 0;
	*(u32 *)(self + 0x5C) = d24Req[0];
	*(u32 *)(self + 0x60) = d24Req[1];
	*(u32 *)(self + 0x54) = 0;
	*(u32 *)(self + 0x58) = 0;
	d24Mode sz;
	sz.f[0] = d24Req[0];
	sz.f[1] = *(u32 *)(self + 0x60);
	sz.f[2] = d24ReqEx;
	*(d24Mode *)(self + 0xA4) = sz;
	if (!d24PickMode(self, d24Req, h))
		return false;
	d24Rend *r = (d24Rend *)d24hAlloc(0x88);
	if (r)
		r = r->Ctor();
	*(d24Rend **)(self + 0x100) = r;
	r->AddRef();
	r->sub->Set(d24Req[0], d24Bit, 1, 0);
	((d24Q *)r)->Reg(self + 0x1C, 0);                                  // vtable +0xBC in the original (slot 47)
	((d24Q *)*(void **)(self + 0x68))->Reg(self, 0);                    // slot 9 (+0x24)
	((d24Q *)*(void **)(self + 0x68))->Reg(self + 0x24, 0);             // slot 7 (+0x1C)
	d24Q *held = 0;
	d24Dir *dir = (d24Dir *)d24GetSvc();
	if (dir)
		dir->Find(0x04FA845B, 0x652294C7, &held);
	if (held)
		held->Reg(self + 0x2C, 0x8ACAA95F);
	d24Q *got = 0;
	dir = (d24Dir *)d24GetSvc();
	if (dir)
		dir->Find(0xA3460DEB, 0x66B217A1, &got);
	*(d24Q **)(self + 0x108) = got;
	if (!got) {
		ok = false;
	} else {
		got->AddRef();
		*(void **)(self + 0x74) = self + 0x1C;
		d24Q *q = 0;
		if (got->QI(0x3AC7A210, &q)) {
			if (!*(d24Q **)(self + 0x6C)) {
				d24Q *x = q->Sub3();
				*(d24Q **)(self + 0x6C) = x;
				x->AddRef();
			}
			if (*(d24Q **)(self + 0x6C))
				(*(d24Q **)(self + 0x6C))->Reg(self + 0x70, 0x1A10630A);
		}
		self[0x30] = 1;
		if (q)
			q->Release();
	}
	d24Tail1();
	d24Tail2();
	return ok;
}
#pragma code_seg()
