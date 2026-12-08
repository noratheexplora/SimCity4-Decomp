// flags: o1
// d23 drafts: Miles Sound System (0x870070-0x871350). Names inferred; globals bound by comment.
// Offsets are accessed through the F() macro on raw pointers (structs unknown).
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern char *gMssDrvTab;           // 0xB52A78: array of 0x50-byte driver entries
extern u16 gMssB5093A;             // 0xB5093A
extern u8 gMssB50A7F;              // 0xB50A7F
extern char *gMssVoices;           // 0xB50AE4: array of 0x80-byte voice entries
extern u8 gMssB5095D;              // 0xB5095D
extern u16 gMssB50960[];           // 0xB50960
extern int gMssB52898[];           // 0xB52898: factory function table
extern int gMssB5291C[];           // 0xB5291C: object size table
extern u8 gMssB113D8[];            // 0xB113D8
extern int gMssB115D8[];           // 0xB115D8: 12-byte entries
extern float gMssB112D8[];         // 0xB112D8
extern float gMssB11318[];         // 0xB11318

void *__cdecl F868A60(int size);
void __cdecl F868B80(void *p);
void __cdecl F86F3A0(void *p);
void __cdecl F86D140(void *list, void *blk);
void __cdecl F86D190(void *list, void *blk);
void __cdecl F86F3D0(void *blk, int *v);
void __cdecl F8701A0(void *src, void *dst, void *tmp, int n, int m);
int __cdecl F870EB0(int *state, char *p);
void __cdecl F868370(int a, int *b, int *c);
int __cdecl F86C3C0(int a, int b, int *c, int d, int e);
int __cdecl F873C10(int v);
int __cdecl F873C00(int v);
int __cdecl F873C50(int v);
unsigned __cdecl F869380();
void __cdecl F867E50(int v);
void __cdecl F867C50(int v);
void __cdecl F867CD0(int v);
void __cdecl F86D840(int a, int v);
int __cdecl F873B80(char *a, int b, int c, int d, int e, int f, int g);
void __cdecl F86C6D0(int v);
int __cdecl F86C810(int v);
int __cdecl F86DC50(int *pp, short *out);
void __cdecl F86B2D0(short *p, int n);
u8 __cdecl F8708D0();
int __cdecl F870930(int a, int b, int c, char *d, short *e, int f, int g, int h);
int __cdecl F8723A0(u8 *p, int n);
void __cdecl F871090(int *r, int n);
int __cdecl F871240(int *r, int n);
void __cdecl F8715F0(float *p);
void __cdecl F871630(int *r, int a, int b);
void __cdecl F8710D0(int *r, int a, float *out);

// 0x870070: overlap buffer shuffle (names inferred); fn at 0x8701A0 is MssCrossfade
#pragma code_seg(".text$00870070")
void __cdecl MssOverlap(char *blk, int *pp, int n)
{
	int *src, *dst;
	int cnt, *end;
	if (F(int, blk, 0x34) < 1) {
		src = (int *)*pp;
		end = src + F(int, blk, 0x2c);
	} else {
		src = (int *)(blk + 0x40);
		end = (int *)*pp;
	}
	if (n == 0) {
		dst = (int *)(blk + 0x838);
		for (cnt = F(int, blk, 0x2c); cnt != 0; cnt--)
			*dst++ = *src++;
		F(int, blk, 0x38) = F(int, blk, 0x2c);
		F(int, blk, 0x30) -= F(int, blk, 0x2c);
		*pp = (int)end;
		F(int, blk, 0x34) = 0;
		F(int, blk, 0x3c) = 0;
		return;
	}
	if (0 < n) {
		int *s = src;
		dst = (int *)(blk + 0x838);
		for (cnt = n; cnt != 0; cnt--)
			*dst++ = *s++;
		F8701A0(src, end, blk + 0x838 + n * 4, F(int, blk, 0x2c), n);
		F(int, blk, 0x38) = F(int, blk, 0x2c) + n;
		F(int, blk, 0x30) -= F(int, blk, 0x2c);
		*pp = (int)end;
		F(int, blk, 0x34) = 0;
		F(int, blk, 0x3c) = 0;
		return;
	}
	F8701A0(src, end, blk + 0x838, F(int, blk, 0x2c), n);
	src = end - n;
	dst = (int *)(blk + 0x838 + F(int, blk, 0x2c) * 4);
	for (cnt = F(int, blk, 0x2c) + n; cnt != 0; cnt--)
		*dst++ = *src++;
	{
		int c = F(int, blk, 0x2c);
		F(int, blk, 0x38) = c * 2 + n;
		F(int, blk, 0x30) += c * -2;
		*pp = (int)(end + c);
	}
	F(int, blk, 0x34) = 0;
	F(int, blk, 0x3c) = 0;
}

// 0x870530: set/clear the per-driver 0x28-byte filter block
#pragma code_seg(".text$00870530")
void __cdecl MssSetDriverFilter(int idx, float v)
{
	char *drv = gMssDrvTab + idx * 0x50;
	char *blk = F(char *, drv, 0x48);
	if (v < 1.0f) {
		int tmp[3];
		if (blk == 0) {
			blk = (char *)F868A60(0x28);
			F(char *, drv, 0x48) = blk;
			F(int, blk, 4) = 0;
			F(u16, F(char *, drv, 0x48), 0x18) = 0x28;
			F86F3A0(F(char *, drv, 0x48));
			F86D140(drv + 0x30, F(char *, drv, 0x48));
		}
		tmp[1] = (unsigned)gMssB5093A << 8;
		tmp[0] = (int)v << 7;   /* ASM: __ftol of an FP-stack value (derivation of v not visible) */
		tmp[2] = 0x100;
		F86F3D0(F(char *, drv, 0x48), tmp);
		return;
	}
	if (blk != 0) {
		F86D190(drv + 0x30, blk);
		F868B80(F(char *, drv, 0x48));
		F(int, drv, 0x48) = 0;
	}
}

// 0x870770: create a driver object by type; returns object, writes status to *out
#pragma code_seg(".text$00870770")
int __cdecl MssCreateObject(int a, int type, int p3, int p4, int p5, int p6, int p7, int *out)
{
	int obj = 0;
	int idx = 0;
	int args[9];
	int result = 1;
	int status = 0;
	if (type == 8) idx = 3;
	else if (type == 7) idx = 3;
	else if (type == 9) { idx = 0; result = 0; }
	else if (type == 10) idx = 6;
	else if (type == 4) idx = 9;
	else if (type == 0xf) idx = 0xf;
	else if (type == 0x10) idx = 0x12;
	else if (type == 0x40) idx = 0x15;
	if (a == 0) idx += 2;
	else if (0 < p4) idx += 1;
	if (gMssB52898[idx] != 0) {
		obj = (int)F868A60(gMssB5291C[idx]);
		F(u8, obj, 0x1a) = 0;
		F(int, obj, 4) = 0;
		args[0] = a;
		args[2] = p5;
		args[3] = p6;
		args[4] = p3;
		args[5] = p4;
		args[6] = result;
		args[7] = p7;
		args[8] = gMssB50A7F;
		((void (__cdecl *)(int, int *))gMssB52898[idx])(obj, args);
		*out = status;
	}
	return obj;
}

// 0x870930: start a voice from an instrument/patch (big voice-setup routine)
#pragma code_seg(".text$00870930")
int __cdecl MssStartVoice(short p1, short p2, int p3, char *p4, int p5, int p6, int p7, int p8)
{
	int pat = p5;
	int status;
	int zero;
	int tmp;
	int chan = (int)*p4;
	int vel = (int)p4[1];
	int c;
	int b5 = (int)p4[5];
	int vi;
	zero = 0;
	for (;;) {
		int slot, v, base;
		char *e;
		status = -9;
		do {
			c = F870EB0(&zero, (char *)pat);
			if (c == 0)
				return status;
			F868370(c, &tmp, &p5);
			slot = F86C3C0((int)F(char, pat, 3), (int)F(char, pat, 0xc), &status, tmp, p5);
		} while (slot < 0);
		v = (int)F(char, pat, 0x11);
		vi = slot * 0x80;
		base = vi + (int)gMssVoices;
		e = (char *)base;
		if (F(char, pat, 0x12) != 0) {
			v += F873C10((int)F(char, pat, 0x12));
			if (v < 0) v = 0;
			else if (v > 0x7f) v = 0x7f;
		}
		F(u16, e, 0x46) = (u16)F873C00(v);
		F(short, e, 0x78) = F(short, pat, 4);
		F(short, e, 0x78) = (short)(F(short, e, 0x78) + (p6 - (short)F(char, pat, 0xd)) * 100);
		if (p8 != 0)
			F(short, e, 0x78) = (short)(F(short, e, 0x78) + p8);
		if (F(short, pat, 6) != 0)
			F(short, e, 0x78) = (short)(F(short, e, 0x78) + F873C10((int)F(short, pat, 6)));
		F(int, e, 100) = F(int, pat, 0x20);
		F(int, e, 0x68) = F(int, pat, 0x24);
		F(int, e, 0x2c) = 0;
		F(int, e, 0x34) = chan << 16;
		v = (int)F(char, pat, 0x14);
		if (F(char, pat, 0x15) != 0)
			v += F873C10((int)F(char, pat, 0x15));
		if (v < 0x80) {
			if (v < 0) v = 0;
		} else {
			v = 0x7f;
		}
		v = v * p7;
		F(char, e, 0x44) = (char)(v / 0x7f);
		F(char, e, 0x58) = (char)vel;
		F(short, e, 0x76) = (short)(F(char, pat, 0x10) * 100);
		F(int, e, 0x60) = F(int, pat, 0x28);
		F(int, e, 0x3c) = (int)F(char, pat, 0x1a) << 16;
		F(char, e, 0x51) = 0;
		F(char, e, 0x50) = F(char, pat, 0xf);
		F(char, e, 0x52) = F(char, pat, 0xe);
		F(int, e, 0x40) = *F(int *, e, 0x60);
		if (F(int, e, 0x40) < 0)
			F(int, e, 0x40) = 0x7fffffff;
		F(int, e, 0x38) = (F(int *, e, 0x60)[1] * 0x10000 - F(int, e, 0x3c)) / F(int, e, 0x40);
		F(int, e, 0x6c) = F(int, pat, 0x2c);
		F(int, e, 0x70) = F(int, pat, 0x30);
		F(u8, e, 0x59) = F(u8, pat, 0x1b);
		F(u8, e, 0x5a) = F(u8, pat, 0x1d);
		F(u16, e, 0x74) = F(u16, pat, 0x54);
		if (F(char, pat, 0x1c) == 0) {
			F(char, e, 0x5b) = 0;
		} else {
			unsigned r = F869380();
			F(char, e, 0x5b) = (char)(r % (unsigned)(int)F(char, pat, 0x1c));
		}
		if (F(char, pat, 0x1e) == 0) {
			F(char, e, 0x5c) = 0;
		} else {
			unsigned r = F869380();
			F(char, e, 0x5c) = (char)(r % (unsigned)F(u8, pat, 0x1d));
		}
		F(u16, e, 0x5e) = F(u16, p4, 0xe);
		F(u16, e, 0x7c) = F(u16, p4, 0xc);
		F(u16, e, 0x7a) = 0;
		F867E50(slot);
		F(short, e, 0xe) = p1;
		F(short, e, 0xc) = p2;
		F(short, e, 0x18) = (short)(F(short, p4, 8) + F(short, e, 0x46));
		F(u16, e, 0x1a) = F(u16, p4, 10);
		F(int, e, 0x14) = F(int, pat, 0x60);
		F(int, e, 0x10) = F(int, pat, 0x58);
		F(u16, e, 0x1c) = F(u16, pat, 0x56);
		F(u8, e, 0x1e) = F(u8, pat, 0x13);
		F(u16, e, 0x20) = (u16)c;
		F(u8, e, 0x1f) = F(u8, pat, 3);
		{
			int i = 0;
			if (F(char, pat, 3) > 0) {
				u16 *dst = (u16 *)(e + 0x48);
				u16 *src = (u16 *)(pat + 0x94);
				do {
					i++;
					*dst++ = *src++;
				} while (i < F(char, pat, 3));
			}
		}
		F(char, e, 0x53) = p4[4];
		F(u8, e, 0x54) = F(u8, pat, 0x16);
		F(u8, e, 0x55) = (u8)b5;
		F86D840(0, slot);
		F867C50(slot);
		slot = F873B80((char *)pat, p3, slot, (int)F(u16, p4, 0xe), (int)F(u16, p4, 0x12),
			       (int)F(u16, p4, 0x14), (int)F(u16, p4, 0x16));
		if (-1 < slot)
			break;
		{
			int i = 0;
			if (F(char, pat, 3) > 0) {
				int off = vi + 4;
				do {
					F86C6D0((int)F(short, gMssVoices, off));
					i++;
					off += 2;
				} while (i < F(char, pat, 3));
			}
		}
	}
	return status;
}

// 0x870CA0: instrument lookup, start all matching layers
#pragma code_seg(".text$00870CA0")
int __cdecl MssStartNote(int a, int b, int p3, int p4, char *pat)
{
	bool first = false;
	int count = 0;
	int cur = 0;
	int basePitch = 0;
	int ret = -9;
	int ids[12];
	short info[4];
	char lo1, hi1, lo2, hi2;
	int p;
	int chan, key;
	u8 flag;
	if (b == 0)
		return -8;
	if (a == 0)
		a = b;
	p = b + 4;
	chan = (int)pat[2];
	key = (int)pat[3];
	flag = F8708D0();
	{
		int more;
		do {
			more = F86DC50(&p, info);
			if (!first) {
				if (info[0] != 0)
					basePitch = F873C10((int)info[0]);
				first = true;
			}
			lo1 = ((char *)info)[8];
			hi1 = ((char *)info)[9];
			lo2 = ((char *)info)[10];
			hi2 = ((char *)info)[11];
			if (lo1 <= key && key <= hi1 && lo2 <= chan && chan <= hi2) {
				ret = F870930(p3, p4, a, pat, info, chan, key, basePitch);
				if (ret < 0)
					goto cleanup;
				ids[count] = ret;
				count++;
				F86B2D0(info, 1);
			}
		} while (more != 0);
	}
	{
		int kept = 0;
		int i = 0;
		if (0 < count) {
			do {
				int id = ids[i];
				if (F873C50(id) == 0) {
					ids[kept] = id;
					kept++;
				}
				i++;
			} while (i < count);
			if (kept != 0) {
				if (kept != 1) {
					i = 0;
					if (0 < kept) {
						do {
							int s = F86C810(ids[i]);
							if (-1 < s) {
								cur = s * 0x80 + (int)gMssVoices;
								F(u8, cur, 0x22) = flag;
								F(u8, cur, 0x23) = 0;
							}
							i++;
						} while (i < kept);
					}
					F(u8, cur, 0x23) = 1;
					return ret;
				}
				{
					int s = F86C810(ids[0]);
					if (s < 0)
						return ret;
					s = s * 0x80 + (int)gMssVoices;
					F(u8, s, 0x22) = 0;
					F(u8, s, 0x23) = 0;
					return ret;
				}
			}
		}
		count = 0;
	}
cleanup:
	{
		int i = 0;
		if (count < 1)
			return ret;
		do {
			F867CD0(ids[i]);
			i++;
		} while (i < count);
	}
	return ret;
}

// 0x870EB0: next matching entry of the 0xB50960 table (mask matching)
#pragma code_seg(".text$00870EB0")
u16 __cdecl MssNextMatch(int *idx, char *e)
{
	if ((int)gMssB5095D <= *idx)
		return 0;
	for (;;) {
		u16 t = gMssB50960[*idx];
		u16 q = F(u16, e, 0x18);
		u16 a = t & 0x71c;
		u16 b;
		if (((q & 0x71c) == 0 || (a = q & a) != 0) &&
		    ((b = t & 0xe0, (q & 0xe0) == 0) || (b = q & b) != 0)) {
			a = a | b;
			if ((t & 0x10) != 0) {
				if ((q & 3) == 0) {
					a = a | (t & 3);
				} else {
					q = q & t & 3;
					a = a | q;
					if (q == 0)
						goto next;
				}
			}
			if ((F(char, e, 3) == 1 || -1 < (char)a) && a != 0) {
				*idx = *idx + 1;
				return a;
			}
		}
	next:
		*idx = *idx + 1;
		if ((int)gMssB5095D <= *idx)
			return 0;
	}
}

// 0x870F90: XMIDI-style event parser step
#pragma code_seg(".text$00870F90")
int __cdecl MssParseEvent(int *p)
{
	char c = *(char *)p[0];
	while (c == -4) {
		int cur = p[0];
		p[0] = cur + 1;
		c = *(char *)(cur + 1);
	}
	{
		u8 *q = (u8 *)p[0];
		u8 b = *q;
		p[1] = (unsigned)b;
		if (b != 0xff) {
			p[0] = (int)(q + 1);
			if (p[1] != 0xfd && p[1] != 0xfe) {
				unsigned len = (unsigned)q[1];
				p[4] = (int)len;
				if (len == 0xff) {
					p[4] = F8723A0(q + 2, 4);
					p[0] = p[0] + 4;
				}
				p[0] = p[0] + 1;
				p[3] = p[0];
				if ((unsigned)p[4] < 5)
					p[2] = F8723A0((u8 *)p[0], p[4]);
				p[0] = p[0] + p[4];
			}
			return 1;
		}
	}
	return 0;
}

// 0x8710D0: decode one band of spectral values from the bit reader
#pragma code_seg(".text$008710D0")
void __cdecl MssDecodeBand(int *rd, int mode, float *out)
{
	int i, n;
	if (mode == 0) {
		i = 0;
		do {
			unsigned t = (unsigned)rd[1] & 3;
			int adv;
			if (t == 1) {
				*(unsigned *)(out + i) = 0xc0000000;
				adv = 2;
			} else if (t == 3) {
				*(unsigned *)(out + i) = 0x40000000;
				adv = 2;
			} else {
				*(unsigned *)(out + i) = 0;
				adv = 1;
			}
			F871090(rd, adv);
			i += 2;
		} while (i < 0x6c);
		return;
	}
	i = 0;
	n = 0;
	do {
		u8 sel = gMssB113D8[i * 0x100 + ((unsigned)rd[1] & 0xff)];
		int off = (unsigned)sel * 3;
		i = gMssB115D8[off];
		F871090(rd, gMssB115D8[off + 1]);
		if (sel < 4) {
			if (sel < 2) {
				int m = 7;
				int bit = F871240(rd, 1);
				while (bit == 1) {
					m++;
					bit = F871240(rd, 1);
				}
				bit = F871240(rd, 1);
				if (bit == 1)
					out[n] = (float)m;
				else
					out[n] = (float)-m;
				n += 2;
			} else {
				int m = F871240(rd, 6) + 7;
				if (0x6c < n + m * 2)
					m = 0x6c - n >> 1;
				while (0 < m) {
					n += 2;
					m--;
					*(unsigned *)(out + n - 2) = 0;
				}
			}
		} else {
			*(int *)(out + n) = gMssB115D8[off + 2];
			n += 2;
		}
		if (0x6b < n)
			return;
	} while (1);
}

// 0x871290: init a codec decoder state from a header
#pragma code_seg(".text$00871290")
void __cdecl MssInitDecoder(u8 *hdr, int *st)
{
	int v;
	unsigned u;
	float *pf;
	int *p;
	int k;
	st[1] = (unsigned)*hdr;
	st[2] = 8;
	st[0] = (int)(hdr + 1);
	F871240(st, 1);
	v = F871240(st, 4);
	st[3] = 0x20 - v;
	v = F871240(st, 4);
	st[4] = (int)((float)(v + 1) * 8.0f);
	u = F871240(st, 6);
	pf = (float *)(st + 5);
	for (k = 0x3f; k != 0; k--) {
		*pf = ((float)u * 0.001f + 1.04f) * pf[-1];
		pf++;
	}
	p = st + 0x50;
	for (k = 0xc; k != 0; k--) {
		p[-0xc] = 0;
		*p = 0;
		p++;
	}
	p = st + 0x5c;
	for (k = 0x144; k != 0; k--)
		*p++ = 0;
}

// 0x871350: decode one frame (three 12-band groups), then synthesize
#pragma code_seg(".text$00871350")
void __cdecl MssDecodeFrame(int *st)
{
	float coef[13];
	float buf[5 + 0x6c + 5];
	float *tmp = buf + 5;
	int base, i, k, j;
	int sel0, off;
	float *dst;
	float scale;
	sel0 = F871240(st, 6);
	k = st[3];
	coef[1] = (gMssB112D8[sel0] - ((float *)st)[0x44]) * 0.25f;
	for (i = 1; i < 4;) {
		int s = F871240(st, 6);
		float old = ((float *)st)[0x44 + i];
		i++;
		coef[i] = (gMssB112D8[s] - old) * 0.25f;
	}
	for (i = 4; i < 0xc;) {
		int s = F871240(st, 5);
		float old = ((float *)st)[0x48 + (i - 4)];
		i++;
		coef[i] = (gMssB11318[s] - old) * 0.25f;
	}
	dst = (float *)(st + 0x1a0);
	off = 0xd8;
	do {
		int a = F871240(st, 8);
		unsigned amp = F871240(st, 4);
		int idx, flag;
		coef[0] = 0.0f;
		idx = F871240(st, 6);
		scale = ((float *)st)[4 + idx];
		base = F871240(st, 1);
		flag = F871240(st, 1);
		F8710D0(st, sel0 < k, tmp + base);
		if (flag == 0) {
			for (j = 0; j < 5; j++) {
				buf[j] = 0.0f;
				buf[5 + 0x6c + j] = 0.0f;
			}
			F8715F0(tmp + (1 - base));
			scale = scale * 0.5f;
		} else {
			float *q = tmp + (1 - base);
			for (j = 0x36; j != 0; j--) {
				*q = 0.0f;
				q += 2;
			}
		}
		{
			float *hist = (float *)(st + 0x5c + (off - a));
			for (j = 0; j < 0x6c; j++)
				*dst++ = (float)amp * 0.06666667f * *hist++ + scale * tmp[j];
		}
		off += 0x6c;
	} while (off < 0x288);
	{
		int *s = st + 0x20c;
		int *d = st + 0x5c;
		for (k = 0x144; k != 0; k--)
			*d++ = *s++;
	}
	for (j = 0; j < 0xc; j++) ((float *)st)[0x44 + j] += coef[j + 1];
	F871630(st, 0, 1);
	for (j = 0; j < 0xc; j++) ((float *)st)[0x44 + j] += coef[j + 1];
	F871630(st, 0xc, 1);
	for (j = 0; j < 0xc; j++) ((float *)st)[0x44 + j] += coef[j + 1];
	F871630(st, 0x18, 1);
	for (j = 0; j < 0xc; j++) ((float *)st)[0x44 + j] += coef[j + 1];
	F871630(st, 0x24, 0x21);
}
#pragma code_seg()
