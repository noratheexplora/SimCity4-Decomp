// flags: o1
// NM 00877AD4 sound Play(a, b, c): load branch's error-log strings collapsed to opaque calls; draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned char uint8_t;
#define P2(n) virtual void n##a() = 0; virtual void n##b() = 0;
#define P4(n) P2(n##0) P2(n##1)
#define P8(n) P4(n##0) P4(n##1)
#define P16(n) P8(n##0) P8(n##1)
#define P32(n) P16(n##0) P16(n##1)
struct d17Log { int a; char *s; int b, c; }; 
void __fastcall d17Log_ctor(d17Log *);   // 0x578390
void __fastcall d17Log_dtor(d17Log *);   // inlined dtor shape
void d17LogOut(void *s);                 // stand-in for the 0x9F0E9B/0x9F0DE1/0x9F0D90 chain
struct d17Mgr { virtual int Q(uint32_t, void *) = 0; virtual int A() = 0; virtual int R() = 0; P8(a) P4(b) P2(c)
	virtual void d0() = 0; virtual bool Ready48() = 0; /* 0x48 = slot 18 */ };
struct d17Mgr2 { virtual int Q(uint32_t, void *) = 0; virtual int A() = 0; virtual int R() = 0; P32(a) P16(b) P4(c) virtual bool Loaded() = 0; /* slot 49 = 0xc4 */ };
struct d17Src { virtual int Q(uint32_t, void *) = 0; virtual int A() = 0; virtual int R() = 0; virtual int s3() = 0; virtual bool Load(d17Log *) = 0; virtual int s5() = 0; virtual bool Fetch(void *) = 0; };
struct d17Dev { virtual int Q(uint32_t, void *) = 0; virtual int A() = 0; virtual int R() = 0; P8(a) P2(b) P2(c) P4(d)
	virtual int Stop(int) = 0; /* 0x34 = slot 13 */ };
struct d17Ply { virtual int Q(uint32_t, void *) = 0; virtual int A() = 0; virtual int R() = 0; P8(a) P2(b) virtual int PlayX(int, int, int) = 0; /* 0x30 slot 12 */ P2(c) P2(d)
	virtual int Restore() = 0; /* 0x50 */ };
struct d17Snd {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual bool Is1c();                     // 0x1c
	P4(a) P2(b) virtual void v14();          // 0x38 = slot 14
	virtual bool Chk38();                    // 0x38
	virtual void Reset();                    // 0x3c
	virtual bool Chk40();                    // 0x40
	P8(c) virtual void v21();
	virtual void Set54(int);                 // 0x54
	P8(d) P8(e) virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29();
	virtual bool Fn_b8(int, int);            // 0xb8
	virtual bool Fn_bc();                    // 0xbc
	virtual bool Fn_c0(d17Ply **);           // 0xc0
	bool Play(int a, bool b, int c);
	char pad04[0x18 - 4]; d17Src *src; char pad1c[0x49 - 0x1c]; char loop49; char pad4a[2]; char f4c; char pad4d[3]; int f50; char f54; char pad55[7]; int f5c;
	char pad60[0x78 - 0x60]; int f78; char pad7c[4]; d17Dev *dev80; char pad84[0xd0 - 0x84]; d17Mgr2 *mgr;
};
d17Ply *__fastcall d17GetPly(d17Snd *);      // 0x8769CC
void __fastcall d17Start(d17Snd *);          // 0x8760C3
void __fastcall d17Ref_ctor(void *);         // 0x4496C0
void __fastcall d17Ref_dtor(void *);         // 0x4495C0

#pragma code_seg(".text$00877AD4")
bool d17Snd::Play(int a, bool b, int c)
{
	if (mgr->Loaded()) {
		if (src) {
			d17Log lg;
			d17Log_ctor(&lg);
			if (src->Load(&lg)) {
				d17LogOut(lg.s);
			} else {
				int hdr[3] = {0, 0, 0};
				if (src->Fetch(hdr)) {
					char rf[4]; d17Ref_ctor(rf);
					d17Log lg2;
					d17Log_ctor(&lg2);
					d17LogOut(lg2.s);
					d17Ref_dtor(rf);
				}
			}
		}
		return true;
	}
	if (!((d17Mgr *)mgr)->Ready48()) return true;
	f50 = a;
	if (f54) { f54 = 0; Reset(); }
	if (loop49) {
		return Fn_b8(c, 1);
	}
	if (!Chk40() && !Chk38()) return false;
	int mode = c;
	if (mode == 0) mode = f5c;
	d17Ply *ply;
	if (Is1c()) {
		ply = d17GetPly(this);
		if (!ply) ply = (d17Ply *)dev80;
		if (mode == 1) {
			dev80->Stop(0);
			Set54(a);
			if (f78) { f4c = 1; d17Start(this); }
			return true;
		}
		if (mode == 2) return true;
		if (mode == 3) {
			if (!Fn_c0(&ply)) return false;
		}
	} else {
		ply = (d17Ply *)dev80;
	}
	Set54(f50);
	int fl = b ? 1 : 0;
	dev80->Stop(0);
	int r = ply->PlayX(0, 0, fl);
	if (r == 0) { if (f78) { f4c = 1; d17Start(this); } return true; }
	if (r == (int)0x88780096) {
		if (ply->Restore() == 0 && ply->PlayX(0, 0, fl) == 0) {
			if (f78) { f4c = 1; d17Start(this); }
			return true;
		}
	}
	return false;
}
#pragma code_seg()
