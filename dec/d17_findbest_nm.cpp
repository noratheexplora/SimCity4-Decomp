// flags: o1
// NM 00894ADF find best-scoring entry in a std::list of candidates (tokenised name -> 32 token strings; ranking by token match, type, flags), optionally reusing an existing equal one; draft, control flow approximate
typedef unsigned int uint32_t;
struct d17S { void *vt; char *p; char *end; int cap; };     // 0x14 bytes incl. extra
struct d17Tok { d17S s; int extra; };
void d17Free(void *);                                     // 0x90CF63
void __fastcall d17SCopy(d17S *, d17S *);                 // 0x40AE00
void __fastcall d17Log(d17S *);                           // 0x578390
void __fastcall d17Lower(d17S *);                         // 0x90EAC5
void __fastcall d17SAssign(d17S *, d17S *);               // 0x424380
void __fastcall d17SCtorR(d17S *, d17S *, int, int);      // 0x408BE0
unsigned d17Hash(d17S *);                                 // 0x662840
bool d17TokEq(const char *a, const char *b);              // 0x43AB70
int d17Split(char *b, int len, int sz, d17Tok *out, int *n);   // 0x910BD3
void *d17Next(void *node);                                // 0x40D4C0
void d17ArrDtor(void *, int, int, void (__fastcall *)(void *));   // 0x41D3C0
void __fastcall d17TokDtor(void *);                       // 0x414250
struct d17Ent {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual int Type();   // 0x28
};
struct d17Node { d17Node *next, *prev; int pad; d17S name; int p1c; int f20; char pad24[4]; };   // modelled loosely
struct d17Cat {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void *Make(void *key, int a, int b);   // 0x28
	char pad04[0x28 - 4]; unsigned f28; char pad2c[0x40 - 0x2c]; char *l40; char pad44[0x4c - 0x44]; char *l4c;
	void *Find(d17S *path, int a, int b, unsigned flags, bool reuse);
};
#pragma code_seg(".text$00894ADF")
void *d17Cat::Find(d17S *path, int a, int b, unsigned flags, bool reuse)
{
	void *result = 0;
	void *bestEnt = 0;
	d17Node *bestNode = 0;
	int bestScore = 1000;
	d17S s1, s2;
	d17SCopy(&s1, path);
	d17Log(&s2);
	unsigned mask = flags & 0xffffffc3;
	d17Lower(&s1);
	d17Tok toks[0x20];
	for (int i = 0; i < 0x20; i++) d17Log(&toks[i].s);
	int n = 0x20;
	d17Split(s1.p, (int)(s1.end - s1.p), 0x2c, toks, &n);
	for (int i = n - 1; i >= 0; i--) {
		d17Tok *tk = &toks[i];
		for (d17Node *nd = *(d17Node **)(l4c + 8); nd != (d17Node *)l4c; nd = (d17Node *)d17Next(nd)) {
			unsigned cnt = (unsigned)(((int *)nd)[10] - ((int *)nd)[9]) / 0x14;
			for (unsigned k = 0; k < cnt; k++) {
				d17S key;
				d17SCtorR(&key, &tk->s, 0, -1);
				d17Lower(&key);
				if (d17Hash(&key) == f28) {
					d17SAssign(&tk->s, (d17S *)((char *)nd + 0x10));
					d17Lower(&tk->s);
					k = ((unsigned)(((int *)nd)[10] - ((int *)nd)[9]) / 0x14) - 1;
				}
				d17Free(key.p);
			}
		}
	}
	d17Node *head = *(d17Node **)(l40 + 8);
	for (d17Node *nd = head; nd != (d17Node *)l40; nd = (d17Node *)d17Next(nd)) {
		int score = 0;
		if (n != 0) {
			int j = 0;
			for (; j < n; j++) if (d17TokEq(toks[j].s.p, s2.p)) break;
			if (j >= n) score = 0x20;
			else if (j > 0) score = 2;
		} else if (nd->f20 != b) score = 4;
		if ((unsigned)nd->p1c != mask) {
			if ((unsigned)nd->p1c & ~mask) score += 0x10; else score += 8;
		}
		if (score < bestScore) { bestNode = nd; bestEnt = (char *)nd + 0x10; bestScore = score; }
	}
	if (bestNode) {
		if (reuse) {
			d17Node *h2 = *(d17Node **)bestNode;
			for (d17Node *x = *(d17Node **)h2; x != h2; x = x->next) {
				d17Ent *e = *(d17Ent **)((char *)x + 8);
				if ((a == e->Type()) && x->f20 == (int)flags) { result = e; goto done; }
			}
		}
		result = Make(bestEnt, a, flags);
	}
done:
	d17ArrDtor(toks, 0x14, 0x20, d17TokDtor);
	d17Free(s2.p);
	d17Free(s1.p);
	return result;
}
#pragma code_seg()
