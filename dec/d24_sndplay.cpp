// flags: o1
// d24: sound/music stream start (0x946C2C, __fastcall: ecx = this): resolves the file name, opens the
// stream object through the sound service, configures it (volume/pan/pitch/3D position) and starts it.
// Interfaces are stand-ins listing only the slots used (gaps padded by index); all names inferred.
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define PAD virtual void CAT(pad, __COUNTER__)();
#define PAD4 PAD PAD PAD PAD
typedef unsigned int u32;
void __cdecl d24sFree(void *p);                    // 0x90CF63
struct d24s {                                      // string with vptr + heap pointer
	virtual void v0();
	char *p, *e; char pad[0xC];
	d24s(const d24s &src, u32 pos, u32 n);         // 0x408BE0
	~d24s() { if (p) d24sFree(p); }
	void Assign(const d24s &o);                    // 0x424380
	d24s Split(const char *seps);                  // 0x90E98C
	d24s Sub(int n);                               // 0x90F4B3
	const char *Cstr();                            // vtable +0x14 in the original
};
u32 __cdecl d24sHex(const char *s);                // 0x90FCEF
struct d24Rel { virtual bool QI(u32 iid, void *out); PAD virtual void Release(); };   // slot 2 = +8
struct d24If3 {                                    // iid 0x306077D2 control interface
	virtual bool QI(u32 iid, void *out); PAD virtual void Release();
	PAD PAD                                              // 3,4
	virtual void Pos(float x, float y, float z);         // 5 (+0x14)
	PAD PAD PAD PAD PAD PAD                              // 6..11
	virtual void Volume(float v);                        // 12 (+0x30)
	PAD                                                  // 13
	virtual void Pan(float v);                           // 14 (+0x38)
	virtual void Flag(char c);                           // 15 (+0x3C)
};
struct d24IfB { virtual bool QI(u32 iid, void *out); PAD virtual void Release(); virtual void Cfg(int a, int b, int c); };   // slot 3 (+0xC)
struct d24Stm {                                    // stream object at this+0x1C
	virtual bool QI(u32 iid, void *out); PAD PAD PAD PAD PAD       // 0..5
	virtual void Start(int a, int b, int c);                      // 6 (+0x18)
	PAD4 PAD4 PAD                                                // 7..15
	PAD4 PAD                                                     // 16..20
	virtual void Set54(int a);                                   // 21 (+0x54)
	virtual void Start2(int a, int b, int c, int d);             // 22 (+0x58)
	PAD PAD PAD                                                  // 23..25
	virtual int Query68();                                       // 26 (+0x68)
	virtual void Set6C(u32 v);                                   // 27 (+0x6C)
};
struct d24Svc {                                    // 913CCA()
	PAD4 PAD4 PAD4 PAD4 PAD                              // 0..16
	virtual bool OpenName(d24s *name, int a, int b, u32 iid, void *out);   // 17 (+0x44)
	virtual bool OpenId(u32 id, int a, int b, u32 iid, void *out);          // 18 (+0x48)
};
struct d24Mgr {                                    // 913C9E()
	PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD PAD PAD PAD PAD   // 0..30? (+0x78 = slot 30)
	virtual void Prio(d24Rel *o, int v);
};
d24Mgr *__cdecl d24GetMgr();                       // 0x913C9E
d24Svc *__cdecl d24GetSvc();                       // 0x913CCA
extern int d24Opens;                               // 0xB63498
int __cdecl d24Rand();                             // 0x9F58E2 (arg: tick)
int d24Tick();
u32 d24Rnd();                                      // 0x9EEF04                                     // 0x913696
float d24U2F(unsigned v);                          // helper for the unsigned->float conversion below
struct d24Play {
	PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD PAD PAD PAD         // 0..10
	virtual bool Is2C();                                      // 11 (+0x2C)
	virtual bool Is30();                                      // 12 (+0x30)
	bool Start();                                             // 0x946C2C
	bool Direct(char *prm);                                   // 0x94680F
	bool Resolve(d24s *nm);                                   // 0x945F38
	void Finish();                                            // 0x945820
};
#pragma code_seg(".text$00946C2C")
bool __fastcall d24PlayStart(d24Play *self)
{
	int *w = (int *)self;
	if (!d24GetMgr())
		return false;
	if (self->Is30())
		return false;
	if (self->Is2C())
		return false;
	((char *)self)[0x2D] = 0;
	if (w[0x15] != 0)
		return self->Direct((char *)w[9]);
	d24s nm(*(d24s *)(w[9] + 0xC), 0, (u32)-1);
	if (!self->Resolve(&nm)) {
		d24s tmp(*(d24s *)(w[9] + 0xC), 0, (u32)-1);   // placeholder for FUN_0091C2C5 / 0091C264 name normalise
		d24Svc *svc = d24GetSvc();
		d24s empty(*(d24s *)(w[9] + 0xC), 0, (u32)-1);
		if (!svc->OpenName(&empty, 0, 0, 0x206077D2, &w[7]))
			return false;
	} else {
		nm.Assign(nm.Split((const char *)0xAA1B74));
		*(u32 *)(w[9] + 8) = d24sHex(nm.Sub(8).Cstr());
		d24Svc *svc = d24GetSvc();
		if (!svc->OpenId(*(u32 *)(w[9] + 8), 0, 0, 0x206077D2, &w[7]))
			return false;
	}
	d24Stm *stm = (d24Stm *)w[7];
	if (!stm)
		return false;
	d24Opens++;
	d24IfB *ib = 0;
	if (stm->QI(0xFD584467, &ib))
		ib->Cfg(0x1C, 1, 0);
	d24If3 *c = 0;
	stm->QI(0x306077D2, &c);
	c->Flag(((char *)self)[0x3D]);
	{
		u32 u = w[0x13];
		float f = (float)(int)u;
		if ((int)u < 0)
			f += 4.2949673e+09f;
		c->Volume(f);
	}
	{
		u32 u = w[0x14];
		float f = (float)(int)u;
		if ((int)u < 0)
			f += 4.2949673e+09f;
		c->Pan(f);
	}
	if ((char)w[0xF])
		c->Pos((float)w[0x10], (float)w[0x11], (float)w[0x12]);
	if (*(int *)(w[9] + 0x34) == 0) {
		stm->Start(w[0xE], *(char *)(w[9] + 0x50), 1);
	} else {
		stm->Start(0, 0, 0);
		stm->Start2(0, w[0xE], *(int *)(w[9] + 0x38), 1);
	}
	w[8] = 2;
	d24Rel *rel = 0;
	if (stm->QI(0x5B34F0AF, &rel))
		d24GetMgr()->Prio(rel, 0xFA);
	w[0xC] = 0x400;
	if (*(char *)(w[9] + 0x30)) {
		int base = w[0xC];
		w[0xC] = base - d24Rand() % (base / 4);
	}
	self->Finish();
	stm->Set54(w[0xE]);
	int iv = w[9];
	if (*(char *)(iv + 0x50))
		w[10] = *(int *)(iv + 0x48);
	if ((*(int *)(iv + 0x54) != 0 || *(int *)(iv + 0x58) != 0) && *(int *)(iv + 0x54) <= *(int *)(iv + 0x58)) {
		d24Tick();
		int q = stm->Query68();
		stm->Set6C(d24Rnd());
	}
	if (rel) rel->Release();
	if (c) c->Release();
	if (ib) ib->Release();
	return true;
}
#pragma code_seg()
