// flags: o1
// NM 00895564 register a path in the catalog map (+0x40): normalise to an absolute path (GetCurrentDirectory), parse an entry, insert it; draft, control flow complete
typedef unsigned int uint32_t;
struct d17S { void *vt; char *p; char *end; int cap; };
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentDirectoryA(unsigned long, char *);
void d17Free(void *);                                      // 0x90CF63
void __fastcall d17SCopy(d17S *, d17S *);                  // 0x40AE00
void __fastcall d17SCtorR(d17S *, d17S *, int, int);       // 0x408BE0
void __fastcall d17Log(d17S *);                            // 0x578390
void __fastcall d17Lower(d17S *);                          // 0x90EAC5
bool d17Check(d17S *);                                     // 0x919E96
bool d17IsSlash(int);                                      // 0x5F8FE0
void __fastcall d17SPushBack(d17S *, int);                 // 0x417A70
void __fastcall d17SAppend(d17S *, const char *);          // 0x410F00
void d17StrFmt(d17S *src, d17S *out, int n);               // 0x91152F
void *d17MapFind(void *map, d17S *key);                    // 0x8FEB1E (this=map)
const char *d17Mid(const char *, int);                     // 0x9F17E0 (stand-in)
void d17Cat3(char *, const char *, const char *);          // 0x911358 (stand-in)
void __fastcall d17SAssign(d17S *, d17S *);                // 0x424380
struct d17Ent { char pad[0x44]; };
void __fastcall d17Ent_ctor(d17Ent *);                     // 0x897FED
bool __fastcall d17Ent_parse(d17Ent *, d17S *);            // 0x898CD9
void __fastcall d17Ent_fill(d17Ent *, d17S *, int);        // 0x89801E
void *__fastcall d17Ent_get(d17Ent *);                     // 0x89883F
void __fastcall d17Ent_dtor(d17Ent *);                     // 0x897E36
struct d17Rec { char pad[0x68]; };
void __fastcall d17Rec_ctor(d17Rec *);                     // 0x894144
void __fastcall d17Rec_make(void *out, d17S *, d17Rec *);  // 0x894740
void __fastcall d17Rec_free(void *);                       // 0x89415F
void __fastcall d17Rec_dtor(d17Rec *);                     // 0x96EDBC
void __fastcall d17MapIns(void *map, void *out, void *rec);   // 0x8953A9
void __fastcall d17ListAdd(void *list, void *node, d17S *);   // 0x4DFC60
int __fastcall d17Fn433c(void *self, d17S *);              // 0x89433C
void __fastcall d17Fn4d8650(d17S *, int, int);             // 0x4D8650
struct d17Svc { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int A18(int); virtual int A1c(); };
struct d17Reg {
	char pad[0x28]; char list28[0x18]; char map40[8];
	bool Add(d17S *path);
};
#pragma code_seg(".text$00895564")
bool d17Reg::Add(d17S *path)
{
	bool added = false;
	d17S p;
	d17SCopy(&p, path);
	void *endmark = *(void **)map40;
	d17S k;
	d17SCtorR(&k, &p, 0, -1);
	bool absent = d17MapFind(map40, &k) == endmark;
	d17Free(k.p);
	if (absent) {
		if (!d17Check(&p)) {
			char buf[0x200];
			unsigned long n = GetCurrentDirectoryA(0x200, buf);
			if (n > 0 && n <= 0x200) {
				d17Cat3(buf, d17Mid(buf, -1), p.p);
				if (!d17IsSlash(p.end[-1])) d17SPushBack(&p, 0x5c);
				d17SAppend(&p, "");
				d17SPushBack(&p, 0x5c);
				d17Svc *sv = 0;
				d17Fn4d8650(&p, sv->A18(sv->A1c()), 0);
			}
		}
		if (d17Check(&p)) {
			d17S nm, nm2;
			d17Log(&nm);
			d17StrFmt(&p, &nm, -1);
			d17Log(&nm2);
			d17Ent en;
			int mode = 1;
			d17Ent_ctor(&en);
			if (d17Ent_parse(&en, &p)) {
				int kind = d17Fn433c(this, &p);
				d17Ent_fill(&en, &nm2, 1);
				int cnt = (int)d17Ent_get(&en);
				if (*(int *)(*(char **)((char *)&en + 8) + 0x5c)) mode = 2;
				added = nm2.p != nm2.end;
				if (added) {
					d17Rec rec;
					d17Rec_ctor(&rec);
					char tmp[0x10];
					d17Rec_make(tmp, &p, &rec);
					d17SAssign(&nm2, &nm2);
					int node[10];
					node[7] = cnt; node[8] = mode; node[9] = kind;
					char out[8];
					d17MapIns(map40, out, tmp);
					d17Lower(&nm2);
					d17ListAdd(list28, out, &nm2);
					d17Rec_free(tmp);
					d17Rec_dtor(&rec);
				}
			}
			d17Ent_dtor(&en);
			d17Free(nm2.p);
			d17Free(nm.p);
		}
	}
	d17Free(p.p);
	return added;
}
#pragma code_seg()
