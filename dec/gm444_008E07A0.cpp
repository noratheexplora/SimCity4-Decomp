// DRAFT 008E07A0 software-rasterizer DrawPrimitive: (primType, count, indexKind, indices).
// Types 0 triangle list, 1 triangle strip, 2 triangle fan, 4 line list, 5 line strip, 6 quad list, 7 quad strip.
// Refreshes the cached render state on the first call after a state change (cache flag at +0x1D6), then feeds the
// vertex cache (0x8DFEC0) and hands whole primitives to the 0x8EA0F0 / 0x8EA140 / 0x8EA1F0 / 0x8EA240 walkers.
typedef unsigned int u32;
typedef unsigned char u8;
#define FLD(t, o) (*(t *)((char *)this + (o)))

extern void *gRastDev;      // 0xB5CA98
extern int gRastStateDirty; // 0xB5CA9C

struct d20Vtx { int x, y, z, c, e4, e5; };          // 24-byte screen vertex
struct d20Sub { u8 Fn8DE7F0(int a); };               // 0x8DE7F0 (object at +0x35C)

void __cdecl d20TriA(void **v, u8 *f);                // 0x8EA0F0
void __cdecl d20TriB(void **v, u8 *f);                // 0x8EA140
void __cdecl d20QuadA(void **v, u8 *f);               // 0x8EA1F0
void __cdecl d20QuadB(void **v, u8 *f);               // 0x8EA240

struct cSWDev
{
	u32 Fn8DFB40();                                   // next vertex index
	u8 Fn8DFB90(void *slot, const float *src);        // transform one vertex into slot
	void Fn8DFE70(void *out, void *in);               // project a transformed vertex
	void *Fn8DFEC0(u8 *outFlag);                      // vertex cache lookup
	void Fn8E0100();                                  // flush queued triangles
	void Fn8F2CA0(d20Vtx *a, d20Vtx *b, int a3, bool a4, int a5, int a6);  // line setup
	void Fn8E07A0(int primType, unsigned count, int indexKind, void *indices);
};

#define FETCH_INDEX(var) \
	if (FLD(void *, 0x2c) == 0) { \
		var = FLD(u32, 0x34); \
		FLD(u32, 0x34) = var + 1; \
	} else { \
		void *ib = FLD(void *, 0x2c); \
		switch (FLD(int, 0x30)) { \
		case 5: var = ((u32 *)ib)[FLD(u32, 0x34)]; FLD(u32, 0x34)++; break; \
		case 3: var = ((unsigned short *)ib)[FLD(u32, 0x34)]; FLD(u32, 0x34)++; break; \
		case 1: var = ((u8 *)ib)[FLD(u32, 0x34)]; FLD(u32, 0x34)++; break; \
		} \
	}

#pragma code_seg(".text$008E07A0")
void cSWDev::Fn8E07A0(int primType, unsigned count, int indexKind, void *indices)
{
	char bufA[0x20], bufB[0x20], bufC[0x20], bufD[0x20];
	void *v[4];
	u8 f[4];
	void *w[4];
	u8 tf[4];
	u32 n;

	v[0] = bufA; v[1] = bufB; v[2] = bufC; v[3] = bufD;
	gRastDev = this;
	FLD(void *, 0x2c) = indices;
	FLD(int, 0x30) = indexKind;
	if (primType == 4 || primType == 5) {
		d20Vtx prev, cur;
		float raw[8];
		u32 idx, idx2, idxU;
		Fn8E0100();
		FLD(u32, 0xb8) = 0;
		if (!FLD(u8, 0x234)) {
			FLD(u32, 0xb8) = 0xffffffff;
		} else {
			if (!FLD(u8, 0x235)) FLD(u32, 0xb8) = 0xffffff;
			if (!FLD(u8, 0x236)) FLD(u32, 0xb8) |= 0xff000000;
		}
		if (primType == 5) {
			// line strip
			if ((int)count < 2) goto done;
			idx = Fn8DFB40();
			Fn8DFB90(raw, (const float *)(FLD(u32, 0x220) * idx + FLD(u32, 0x228)));
			Fn8DFE70(&prev, raw);
			n = count - 1;
			idx = idxU;
			do {
				FETCH_INDEX(idx)
				Fn8DFB90(raw, (const float *)(FLD(u32, 0x220) * idx + FLD(u32, 0x228)));
				Fn8DFE70(&cur, raw);
				Fn8F2CA0(&prev, &cur, 0, FLD(u8, 0x1d0) && (FLD(u32, 0x98) & 0xe00) != 0xe00, FLD(u8, 0x1d1), prev.c);
				n--;
				prev = cur;
			} while (n != 0);
			FLD(u8, 0x1d6) = 1;
			return;
		} else {
			// line list
			if ((int)count < 2) goto done;
			idx = idxU;
			idx2 = idxU;
			n = count >> 1;
			do {
				d20Vtx p0, p1;
				FETCH_INDEX(idx)
				Fn8DFB90(raw, (const float *)(FLD(u32, 0x220) * idx + FLD(u32, 0x228)));
				Fn8DFE70(&p0, raw);
				FETCH_INDEX(idx2)
				Fn8DFB90(raw, (const float *)(FLD(u32, 0x220) * idx2 + FLD(u32, 0x228)));
				Fn8DFE70(&p1, raw);
				Fn8F2CA0(&p0, &p1, 0, FLD(u8, 0x1d0) && (FLD(u32, 0x98) & 0xe00) != 0xe00, FLD(u8, 0x1d1), p0.c);
				n--;
			} while (n != 0);
		}
	done:
		FLD(u8, 0x1d6) = 1;
		return;
	}
	if (FLD(u8, 0x1d6)) {
		FLD(u8, 0x1d6) = 0;
		gRastStateDirty = 1;
		FLD(u32, 0xb8) = 0;
		if (FLD(u8, 0x25c) & 1) {
			FLD(u32, 0xb8) = ((d20Sub *)((char *)this + 0x35c))->Fn8DE7F0(FLD(int, 0x240)) ? FLD(u32, 0x254) : FLD(u32, 0x258);
		}
		if (!FLD(u8, 0x234)) {
			FLD(u32, 0xb8) = 0xffffffff;
		} else {
			if (!FLD(u8, 0x235)) FLD(u32, 0xb8) |= 0xffffff;
			if (!FLD(u8, 0x236)) FLD(u32, 0xb8) |= 0xff000000;
		}
		FLD(u32, 0xa0) = FLD(u32, 0x98);
		FLD(u32, 0xa4) = FLD(u32, 0x9c);
		if (!FLD(u8, 0x1d0)) FLD(u32, 0xa0) = (FLD(u32, 0x98) & 0xffffefff) | 0xe00;
		if (!FLD(u8, 0x1d4)) FLD(u32, 0xa0) |= 0x1c0;
		if (!FLD(u8, 0x1d3)) FLD(u32, 0xa0) = (FLD(u32, 0xa0) & 0xffffffc1) | 1;
		{
			u32 st = FLD(u32, 0xa0);
			if (!((st & 0x4000) && (st & 0xe0000) == 0x80000)) {
				FLD(u32, 0xa0) = st & 0x801fffff;
				FLD(u32, 0xa4) &= 0xfffff000;
			}
		}
	}
	switch (primType) {
	case 0:         // triangle list
		if ((int)count < 3) return;
		n = count / 3;
		do {
			v[0] = Fn8DFEC0(&f[0]);
			v[1] = Fn8DFEC0(&f[1]);
			v[2] = Fn8DFEC0(&f[2]);
			if (FLD(u8, 0x1d5)) d20TriA(v, f);
			else d20TriB(v, f);
			n--;
		} while (n != 0);
		return;
	case 2:         // triangle fan
	{
		v[0] = Fn8DFEC0(&f[0]);
		v[1] = Fn8DFEC0(&f[1]);
		if ((int)count <= 2) return;
		n = count - 2;
		do {
			void *t;
			v[2] = Fn8DFEC0(&f[2]);
			if (FLD(u8, 0x1d5)) d20TriA(v, f);
			else d20TriB(v, f);
			t = v[1];
			v[1] = v[2];
			v[2] = t;
			f[1] = f[2];
			n--;
		} while (n != 0);
		return;
	}
	case 1:         // triangle strip
	{
		bool odd;
		v[0] = Fn8DFEC0(&f[0]);
		v[1] = Fn8DFEC0(&f[1]);
		odd = true;
		if ((int)count <= 2) return;
		n = count - 2;
		do {
			void *t;
			v[2] = Fn8DFEC0(&f[2]);
			if (FLD(u8, 0x1d5)) d20TriB(v, f);
			else d20TriA(v, f);
			if (odd) {
				t = v[0];
				v[0] = v[2];
				v[2] = t;
				f[0] = f[2];
			} else {
				t = v[1];
				v[1] = v[2];
				v[2] = t;
				f[1] = f[2];
			}
			odd = !odd;
			n--;
		} while (n != 0);
		return;
	}
	case 6:         // quad list
		if ((int)count < 4) return;
		n = count >> 2;
		do {
			v[0] = Fn8DFEC0(&f[0]);
			v[1] = Fn8DFEC0(&f[1]);
			v[2] = Fn8DFEC0(&f[2]);
			v[3] = Fn8DFEC0(&f[3]);
			if (FLD(u8, 0x1d5)) d20QuadA(v, f);
			else d20QuadB(v, f);
			n--;
		} while (n != 0);
		return;
	case 7:         // quad strip
		v[0] = Fn8DFEC0(&f[0]);
		v[1] = Fn8DFEC0(&f[1]);
		if ((int)count < 4) return;
		n = (count - 2) >> 1;
		do {
			void *t0, *t1, *t2, *t3;
			v[3] = Fn8DFEC0(&f[3]);
			v[2] = Fn8DFEC0(&f[2]);
			tf[0] = f[0]; tf[1] = f[1]; tf[2] = f[2]; tf[3] = f[3];
			w[0] = v[0]; w[1] = v[1]; w[2] = v[2]; w[3] = v[3];
			if (FLD(u8, 0x1d5)) d20QuadA(w, tf);
			else d20QuadB(w, tf);
			t0 = v[0]; t1 = v[1]; t2 = v[2]; t3 = v[3];
			v[0] = t3;
			v[1] = t2;
			v[2] = t1;
			v[3] = t0;
			f[0] = f[3];
			f[1] = f[2];
			n--;
		} while (n != 0);
		return;
	}
}
#pragma code_seg()




