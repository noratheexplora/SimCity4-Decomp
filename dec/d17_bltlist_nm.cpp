// NM 00889E00 queued blit: > 0x20 bits goes to the generic submit, else patches 16-bit index data in the pending batch (+-count) and flushes; /O2; draft, control flow approximate
typedef unsigned int uint32_t; typedef unsigned short uint16_t;
struct d17Batch { char pad[4]; int a4; int a8; int a_c; int a10; };
struct d17Pool { char pad[0x20]; int f20; };
struct d17Q {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void Reset();   // 0x2c
	char pad04[0x10 - 4]; int f10; char pad14[4]; int *cur; int *end; char pad20[0x34 - 0x20]; d17Pool *pool;
	int Blit(int a1, int a2, int a3, int a4, uint32_t a5, uint32_t a6, uint16_t *a7, uint32_t a8);
	int Generic(int, int, int, int, int, int, int, int);   // 0x889450
	bool Emit(int, int, int, int, void *);                // 0x889280
	void Flush(void);                                     // 0x889BF0
	void Commit(void *);                                  // 0x889C90 (this = &cur)
};
int d17Fn91c0(int);                       // 0x8891C0
uint32_t d17Fn0370(int);                  // 0x8D0370
void *__fastcall d17Fn99b0(d17Pool *, int, int);   // 0x8899B0
void __fastcall d17Fn9a90(d17Pool *);     // 0x889A90
#pragma code_seg(".text$00889E00")
int d17Q::Blit(int a1, int a2, int a3, int a4, uint32_t a5, uint32_t a6, uint16_t *a7, uint32_t a8)
{
	if (!f10) return 0x80004005;
	d17Pool *pl = pool;
	int key = d17Fn91c0(a1);
	uint32_t bits = d17Fn0370(a1);
	if (bits > 0x20)
		return Generic(key, bits, a3, a4, a5 * a6 + a8, a6, a7 ? (int)a7 : 0, a8);
	struct { int a, b, c, d; int e; } st;
	st.a = a2; st.b = key; st.c = a3; st.d = a4;
	int *c0 = (int *)&cur;
	bool ok;
	if (*cur != *end) {
		void *e = d17Fn99b0(pl, key, 0);
		if (e) {
			ok = Emit(a2, a3, key, a1, e);
			d17Fn9a90(pl);
			if (!ok) { Reset(); return 0x80004005; }
			int *rec = (int *)((char *)end - 0x14);
			if (rec[0] == a2 && (a2 == 4 || a2 == 2 || a2 == 1)) {
				if (rec[3]) {
					if (a7) {
						int d = (int)a3 - rec[1] - a4;
						rec[4] += a8;
						rec[2] += key;
						for (uint32_t i = 0; i < a8; i++) a7[i] += (uint16_t)d;
						return 0;
					}
				} else if (!a7) { rec[2] += key; return 0; }
			}
			if (a4 != 0 && a8 != 0) for (uint32_t i = 0; i < a8; i++) a7[i] -= (uint16_t)a4;
			Commit(&st);
			return 0;
		}
	}
	Flush();
	void *e = d17Fn99b0(pl, key, 1);
	if (!e) return 0;
	ok = Emit(a2, a3, key, a1, e);
	d17Fn9a90(pl);
	if (!ok) { Reset(); return 0x80004005; }
	if (a4 != 0 && a8 != 0) for (uint32_t i = 0; i < a8; i++) a7[i] -= (uint16_t)a4;
	Commit(&st);
	return 0;
}
#pragma code_seg()
