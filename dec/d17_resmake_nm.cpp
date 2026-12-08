// flags: o1
// NM 00895A1C get-or-create a catalog resource by path/type/flags: normalise path, search existing, else create (0x15c-byte object via service or new), configure, register; draft, control flow approximate
typedef unsigned int uint32_t;
struct d17S { void *vt; char *p; char *end; int cap; };
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentDirectoryA(unsigned long, char *);
void d17Free(void *);
void __fastcall d17SCopy(d17S *, d17S *);                  // 0x40AE00
void __fastcall d17SCtorR(d17S *, d17S *, int, int);       // 0x408BE0
void __fastcall d17SCtorC(d17S *, const char *);           // 0x408480
void __fastcall d17SAssign(d17S *, d17S *);                // 0x424380
void __fastcall d17Log(d17S *);                            // 0x578390
void __fastcall d17Lower(d17S *);                          // 0x90EAC5
bool d17Check(d17S *);                                     // 0x919E96
bool d17IsSlash(int);                                      // 0x5F8FE0
void __fastcall d17SPushBack(d17S *, int);                 // 0x417A70
void __fastcall d17SAppend(d17S *, const char *);          // 0x410F00
void __fastcall d17SAppendS(d17S *, d17S *);               // 0x408C20
void *d17MapFind(void *map, d17S *key);                    // 0x8FEB1E
void *d17Next(void *node);                                 // 0x40D4C0
struct d17Rec { char pad[0x28]; };
void __fastcall d17Rec_ctor(d17Rec *);                     // 0x894144
void __fastcall d17Rec_make(void *out, d17S *, d17Rec *);  // 0x894740
void __fastcall d17Rec_free(void *);                       // 0x89415F
void __fastcall d17Rec_dtor(d17Rec *);                     // 0x96EDBC
void __fastcall d17TokDtor(void *);                        // 0x414250
void __fastcall d17MapIns(void *map, void *out, void *rec);    // 0x8953A9
void __fastcall d17ListAdd(void *list, void *node, d17S *);     // 0x4DFC60
void __fastcall d17ListPush(void *list, void *item);            // 0x89408D
void __fastcall d17Fn119e(void *, void *, void *, void *);      // 0x92119E
void *d17New(unsigned);                                    // 0x5E55E0
struct d17R3;
d17R3 *__fastcall d17R3_ctor(void *);                      // 0x899AAB
struct d17Svc { virtual int a() = 0; virtual int b() = 0; virtual int c() = 0; virtual bool Get(uint32_t, uint32_t, void *) = 0; };
d17Svc *d17GetSvc();                                       // 0x90DDF1
struct d17R3 {
	virtual void s0() = 0; virtual int AddRef() = 0; virtual int Release() = 0;
	virtual bool Init() = 0;  // 0xc
	virtual void s4() = 0;
	virtual void GetName(void *) = 0;  // 0x14
	virtual void s6() = 0;
	virtual int Id1c() = 0;  // 0x1c
	virtual void SetFlags(int,int) = 0;  // 0x20
	virtual int Id24() = 0;  // 0x24
	virtual void s10() = 0;
	virtual void SetType(int) = 0;  // 0x2c
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void SetX(int) = 0;  // 0x40
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void SetName(void *) = 0;  // 0x58
	virtual void s23() = 0;
	virtual void Set60(int) = 0;  // 0x60
	virtual void s25() = 0;
	virtual void s26() = 0;
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual void s29() = 0;
	virtual void s30() = 0;
	virtual void s31() = 0;
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual void s34() = 0;
	virtual void s35() = 0;
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual void s38() = 0;
	virtual void s39() = 0;
	virtual void s40() = 0;
	virtual void s41() = 0;
	virtual void s42() = 0;
	virtual void s43() = 0;
	virtual void s44() = 0;
	virtual void s45() = 0;
	virtual void s46() = 0;
	virtual void s47() = 0;
	virtual void s48() = 0;
	virtual void s49() = 0;
	virtual void s50() = 0;
	virtual void s51() = 0;
	virtual void s52() = 0;
	virtual void s53() = 0;
	virtual void Setd8(int) = 0;  // 0xd8
};
struct d17Ref0 { virtual int a() = 0; virtual int b() = 0; virtual int c() = 0; virtual int d() = 0; virtual int e() = 0; virtual int f() = 0; virtual int g() = 0; virtual int h() = 0; virtual int i() = 0; virtual bool Match(d17S *, int) = 0; /* 0x28 */ };
struct d17Reg2 {
	char pad[0x14]; unsigned f14, f18, f1c, f20, f24; char pad28[0x18]; char pad40[8]; char map40[8];
	d17R3 *Make(d17S path, unsigned type, unsigned flags, bool keep);
};
#pragma code_seg(".text$00895A1C")
d17R3 *d17Reg2::Make(d17S path, unsigned type, unsigned flags, bool keep)
{
	d17R3 *res = 0;
	if (!d17Check(&path)) {
		char buf[0x200];
		unsigned long n = GetCurrentDirectoryA(0x200, buf);
		if (n > 0 && n <= 0x200) {
			d17S t;
			d17SCtorC(&t, buf);
			d17SAssign(&path, &t);
			d17Free(t.p);
			if (!d17IsSlash(path.end[-1])) d17SPushBack(&path, 0x5c);
			d17SAppend(&path, "");
			d17SPushBack(&path, 0x5c);
			d17SAppendS(&path, &t);
		}
	}
	if (type == 0) { d17Free(path.p); return 0; }
	if (keep) {
		char *endn = *(char **)(pad40 + 0);
		for (char *nd = *(char **)(endn + 8); nd != endn; nd = (char *)d17Next(nd)) {
			if (((d17Ref0 *)(nd + 0x10))->Match(&path, 1)) {
				char *lst = *(char **)(nd + 0x24);
				for (char *it = *(char **)lst; it != lst; it = *(char **)it) {
					d17R3 *o = *(d17R3 **)(it + 8);
					if (((d17Ref0 *)o)->Match(0, 0) == (bool)type && *(unsigned *)(it + 0xc) == flags) { res = o; break; }
				}
			}
		}
	}
	if (!res) {
		d17Svc *sv = d17GetSvc();
		if (!sv->Get(0x1aa404ac, 0x10673960, &res)) {
			void *m = d17New(0x15c);
			res = m ? d17R3_ctor(m) : 0;
			res->AddRef();
		}
		res->SetName(&path);
		res->SetType(type);
		res->SetFlags(flags, 1);
		res->Set60(f20);
		res->Setd8(f24);
		int v = f14;
		if (f18 > type || type > f1c) {
			d17S nm;
			d17Log(&nm);
			res->GetName(&nm);
			void *h = d17MapFind(map40 - 0x40 + 0x64, &nm);
			if (h != *(void **)(map40 - 0x40 + 0x64) && type >= *(unsigned *)((char *)h + 0x24) && type <= *(unsigned *)((char *)h + 0x28)) v = 1;
			d17Free(nm.p);
		} else v = 1;
		res->SetX(v);
		if (res->Init()) {
			if (keep) {
				d17S k;
				d17SCtorR(&k, &path, 0, -1);
				void *hit = d17MapFind(map40, &k);
				d17Free(k.p);
				if (hit == *(void **)map40) {
					d17Rec rec;
					d17Rec_ctor(&rec);
					char tmp[0x30];
					d17Rec_make(tmp, &path, &rec);
					d17TokDtor((char *)&rec + 4);
					d17Rec_dtor(&rec);
					d17S nm2;
					res->GetName(&nm2);
					int i1 = res->Id1c(), i2 = res->Id24();
					char out[0x10];
					d17Fn119e(&nm2, out, &i1, &i2);
					d17MapIns(map40, out, tmp);
					d17Lower(&nm2);
					d17ListAdd(pad28, out, &nm2);
					d17Rec_free(&nm2);
					d17Free(tmp);
				} else {
					d17ListPush((char *)hit + 0x24, &res);
				}
			}
		} else {
			res->Release();
			res = 0;
		}
	}
	if (res) {
		res->AddRef();
		if (!keep) res->Release();
	}
	d17Free(path.p);
	return res;
}
#pragma code_seg()
