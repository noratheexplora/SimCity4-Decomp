// flags: o1
// DRAFT 0089FCCE T2K Type 1 charstring interpreter (t1.c, built with /GL in the original).
// Args: t1 object, charstring bytes, byte count, subr depth, hint recorder (may be 0), flex size threshold.
// Helpers 0x89F861, 0x89FCAB, 0x8A0B02 use LTCG register conventions (ecx / eax=t1); declared as plain functions.
typedef unsigned short ushort;
struct tsiMemObject;
void *tsi_AllocMem(tsiMemObject *t, long size);                              // 0x89A670
void *tsi_ReAllocMem(tsiMemObject *t, void *p, long size);                   // 0x89A714

struct T1Glyph {          // the point zone object (allocated by 0x8A2C3A)
	tsiMemObject *mem;      // +0
	char pad4[0x32];
	short numContours;      // +0x36
	short numPoints;        // +0x38
	char pad3a[0x0a];
	short *x;               // +0x44
	short *y;               // +0x48
	char pad4c[0x58 - 0x4c];
	ushort *compData;       // +0x58
	int compLen;            // +0x5c
	int compCap;            // +0x60
};
struct T1Class {
	tsiMemObject *mem;      // +0
	char pad4[0x14];
	int x, y;               // +0x18, +0x1c  current point
	int flexing;            // +0x20
	int flexCount;          // +0x24
	short lenIV;            // +0x28
	char pad2a[6];
	short numCharStrings;   // +0x30
	char pad32[0xe];
	short numSubrs;         // +0x40
	char pad42[2];
	int *subrs;             // +0x44 offsets of the subroutine charstrings
	short sp;               // +0x48
	char pad4a[2];
	int stack[32];          // +0x4c
	int numMasters;         // +0xcc
	char padd0[8];
	int weights[61];        // +0xd8
	T1Glyph *glyph;         // +0x1cc
	int lsbx, lsby, wx, wy; // +0x1d0..+0x1dc
};
struct T1HintRec {
	tsiMemObject *mem;      // +0
	char pad4[0x2bc];
	short *xB;              // +0x2c0
	short capBx; short padBx;
	short *yB;              // +0x2c8
	short capBy; short padBy;
	char pad2d0[0x10];
	short *xA;              // +0x2e0
	short capAx; short xCount;
	short *yA;              // +0x2e8
	short capAy; short yCount;
};

void T1MoveTo(T1Glyph *g, int x, int y);                                     // 0x8A2DDA
void T1AddPoint(T1Glyph *g, int x, int y, int onCurve);                      // 0x8A2CFB
void T1ClosePath(T1Glyph *g);                                                // 0x8A2806
void T1FreeGlyph(T1Glyph *g);                                                // 0x8A2C7D
int T1FixMul(int a, int b);                                                  // 0x8A1C52
short __fastcall T1SubrLength(int off);                                      // 0x89F861 (ecx)
int T1StdEncIndex(T1Class *t, int ch);                                       // 0x89FCAB (eax = t, LTCG)
T1Glyph *T1LoadCharString(T1Class *t, int idx, int *a, short *b, int c, int d);  // 0x8A0B02

void ExecuteT1(T1Class *t, unsigned char *data, int length, int depth, T1HintRec *hr, int flexLimit);

#define HINT_GROW(CAPA, ARRA, CAPB, ARRB) \
	{ \
		hr->CAPA = (short)((ushort)hr->CAPA + 0x14); \
		hr->ARRA = (short *)tsi_ReAllocMem(hr->mem, hr->ARRA, hr->CAPA * 2); \
		hr->CAPB += 0x14; \
		hr->ARRB = (short *)tsi_ReAllocMem(hr->mem, hr->ARRB, hr->CAPB * 2); \
	}

#define HINT_PAIR3(CNT, XA, XB, CAPA, CAPB, LSB) \
	{ \
		int n, k; \
		int *p; \
		if (hr->CNT + 6 >= hr->CAPA) HINT_GROW(CAPA, XA, CAPB, XB) \
		p = &t->stack[1]; \
		for (k = 3; k > 0; k--) { \
			n = hr->CNT; \
			hr->XA[n] = (short)p[-1]; \
			hr->XA[n] += (short)t->LSB; \
			hr->XB[n] = t->glyph->numPoints; \
			hr->CNT++; \
			n = hr->CNT; \
			hr->XA[n] = (short)(hr->XA[n - 1] + (short)p[0]); \
			hr->XB[n] = t->glyph->numPoints; \
			if (hr->XA[n] < hr->XA[n - 1]) { \
				short tmp = hr->XA[n - 1]; \
				hr->XA[n - 1] = hr->XA[n]; \
				hr->XA[n] = tmp; \
			} \
			hr->CNT++; \
			p += 2; \
		} \
	}

#pragma code_seg(".text$0089FCCE")
void ExecuteT1(T1Class *t, unsigned char *data, int length, int depth, T1HintRec *hr, int flexLimit)
{
	int pos = 0;
	int x = t->x;
	int y = t->y;
	if (length > 0) {
		do {
			int b = data[pos++];
			int moved = 0;
			if (b >= 0x20) {
				int v;
				if (b <= 0xf6) {
					v = b - 139;
				} else if (b <= 0xfa) {
					v = (b << 8) + data[pos++] - 0xf694;
				} else if (b <= 0xfe) {
					v = 0xfa94 - (b << 8) - data[pos++];
				} else {
					v = data[pos++];
					v = (v << 8) | data[pos++];
					v = (v << 8) | data[pos++];
					v = (v << 8) | data[pos++];
				}
				if (t->sp < 0x20) {
					t->stack[t->sp] = v;
					t->sp++;
				}
			} else if (b > 10) {
				if (b > 0x15) {
					if (b == 0x16) {            // hmoveto
						x += t->stack[0];
						moved = 1;
					} else if (b == 0x1e) {     // vhcurveto
						T1MoveTo(t->glyph, x, y);
						y += t->stack[0];
						T1AddPoint(t->glyph, x, y, 0);
						y += t->stack[2];
						x += t->stack[1];
						T1AddPoint(t->glyph, x, y, 0);
						x += t->stack[3];
						T1AddPoint(t->glyph, x, y, 1);
						t->sp = 0;
					} else if (b == 0x1f) {     // hvcurveto
						T1MoveTo(t->glyph, x, y);
						x += t->stack[0];
						T1AddPoint(t->glyph, x, y, 0);
						y += t->stack[2];
						x += t->stack[1];
						T1AddPoint(t->glyph, x, y, 0);
						y += t->stack[3];
						T1AddPoint(t->glyph, x, y, 1);
						t->sp = 0;
					}
				} else if (b == 0x15) {         // rmoveto
					x += t->stack[0];
					y += t->stack[1];
					moved = 1;
				} else if (b == 11) {           // return
					break;
				} else if (b == 12) {           // escape
					int b2 = data[pos++];
					if (b2 > 7) {
						if (b2 == 12) {         // div
							int *p = &t->stack[t->sp - 2];
							*p = *p / t->stack[t->sp - 1];
							t->sp--;
						} else if (b2 == 16) {  // callothersubr
							int osn, nargs;
							t->sp--;
							osn = t->stack[t->sp];
							t->sp--;
							nargs = t->stack[t->sp];
							if (osn > 3) {
								if (osn >= 12 && osn <= 13) {
									t->sp = 0;
								} else if (osn >= 12 && osn <= 18) {
									int cnt, j, k, vv;
									int *wp;
									if (osn == 18) cnt = 6;
									else cnt = osn - 13;
									t->sp = t->sp - (short)t->numMasters * cnt;
									wp = &t->stack[t->sp + cnt];
									for (j = cnt; j > 0; j--) {
										vv = t->stack[t->sp];
										for (k = 1; k < t->numMasters; k++) {
											vv += T1FixMul(*wp, t->weights[k - 1]);
											wp++;
										}
										t->stack[t->sp] = vv;
										t->sp++;
									}
									t->sp -= cnt;
								} else {
									t->sp = t->sp - nargs;
								}
							} else if (osn == 3) {          // hint replacement
								if (hr) {
									short cur = t->glyph->numPoints;
									if (cur == hr->yB[hr->yCount - 1] || cur == hr->xB[hr->xCount - 1]) {
										int i = hr->xCount - 1;
										if (hr->xB[i] == cur) {
											for (;;) {
												if (i <= 0) goto xzero;
												i--;
												if (hr->xB[i] != t->glyph->numPoints) break;
											}
										}
										if (i <= 0) {
										xzero:
											hr->xCount = 0;
										} else {
											hr->xCount = (short)(i + 1);
										}
										i = hr->yCount;
										i--;
										while (hr->yB[i] == t->glyph->numPoints) {
											if (i <= 0) goto yzero;
											i--;
										}
										if (i <= 0) {
										yzero:
											hr->yCount = 0;
										} else {
											hr->yCount = (short)(i + 1);
										}
									}
								}
								t->sp = t->sp - nargs;
							} else if (osn == 0) {          // end flex
								t->flexing = 0;
								t->sp = t->sp - 2;
								if (flexLimit < t->stack[0] && hr) {
									T1Glyph *g = t->glyph;
									int px = g->x[g->numPoints - 1];
									int py = g->y[g->numPoints - 1];
									g->numPoints = (short)(g->numPoints - 6);
									T1AddPoint(t->glyph, px, py, 1);
								}
							} else if (osn == 1) {          // start flex
								t->flexCount = 0;
								t->flexing = 1;
								T1MoveTo(t->glyph, x, y);
							} else if (osn == 2) {          // flex point
								if (t->flexing) {
									switch (t->flexCount) {
									case 1: case 2: case 4: case 5:
										T1AddPoint(t->glyph, x, y, 0);
										break;
									case 3: case 6:
										T1AddPoint(t->glyph, x, y, 1);
										break;
									}
									t->flexCount++;
								}
							} else {
								t->sp = t->sp - nargs;
							}
							if (t->sp < 0) t->sp = 0;
						} else if (b2 == 17) {  // pop
							t->sp++;
						} else if (b2 == 33) {  // setcurrentpoint
							T1MoveTo(t->glyph, x, y);
							t->sp = 0;
						}
					} else if (b2 == 7) {           // sbw
						x = t->stack[0];
						y = t->stack[1];
						t->lsbx = x;
						t->lsby = y;
						t->wx = t->stack[2];
						t->wy = t->stack[3];
						t->sp = 0;
					} else if (b2 == 0) {           // dotsection
						t->sp = 0;
					} else if (b2 == 1) {           // vstem3
						t->sp = 0;
						if (hr) HINT_PAIR3(xCount, xA, xB, capAx, capBx, lsbx)
					} else if (b2 == 2) {           // hstem3
						t->sp = 0;
						if (hr) HINT_PAIR3(yCount, yA, yB, capAy, capBy, lsby)
					} else if (b2 == 6) {           // seac
						T1Glyph *g = t->glyph;
						int adx = t->stack[1];
						int ady = t->stack[2];
						int accIdx, baseIdx, diff;
						int a4;
						short dummy;
						T1Glyph *p;
						accIdx = T1StdEncIndex(t, (ushort)t->stack[4]);
						baseIdx = T1StdEncIndex(t, (ushort)t->stack[3]);
						diff = 0;
						if ((ushort)accIdx < t->numCharStrings) {
							p = T1LoadCharString(t, (ushort)accIdx, &a4, &dummy, 0, -1);
							if (p) {
								diff = t->lsbx;
								T1FreeGlyph(p);
							}
						}
						if ((ushort)baseIdx < t->numCharStrings) {
							p = T1LoadCharString(t, (ushort)baseIdx, &a4, &dummy, 0, -1);
							if (p) {
								diff -= t->lsbx;
								T1FreeGlyph(p);
							}
						}
						t->glyph = g;
						g->compCap = 0x40;
						g->compData = (ushort *)tsi_AllocMem(t->mem, 0x80);
						g->compLen = 0;
						g->compData[g->compLen] = 0x27;
						g->compLen++;
						g->compData[g->compLen] = (ushort)baseIdx;
						g->compLen++;
						g->compData[g->compLen] = 0;
						g->compLen++;
						g->compData[g->compLen] = 0;
						g->compLen++;
						g->compData[g->compLen] = 7;
						g->compLen++;
						g->compData[g->compLen] = (ushort)accIdx;
						g->compLen++;
						g->compData[g->compLen] = (ushort)(adx - diff);
						g->compLen++;
						g->compData[g->compLen] = (ushort)ady;
						g->compLen++;
						g->numContours = -1;
						t->sp = 0;
					}
				} else if (b == 13) {           // hsbw
					x = t->stack[0];
					y = 0;
					t->lsbx = x;
					t->lsby = 0;
					t->wx = t->stack[1];
					t->wy = 0;
					t->sp = 0;
				} else if (b == 14) {           // endchar
					t->sp = 0;
				}
			} else if (b == 10) {               // callsubr
				int idx;
				t->sp--;
				idx = t->stack[t->sp];
				if (idx >= 0 && idx < t->numSubrs) {
					int *p = &t->subrs[idx];
					int len = (short)T1SubrLength(*p - 5) - t->lenIV;
					if (len > 0 && depth < 10) {
						t->x = x;
						t->y = y;
						ExecuteT1(t, (unsigned char *)(*p + t->lenIV), len, depth + 1, hr, flexLimit);
						x = t->x;
						y = t->y;
					}
				}
			} else {
				switch (b) {
				case 1:                         // hstem
					if (hr) {
						int n;
						if (hr->yCount + 2 >= hr->capAy) HINT_GROW(capAy, yA, capBy, yB)
						n = hr->yCount;
						hr->yA[n] = (short)t->stack[0];
						hr->yA[hr->yCount] += (short)t->lsby;
						hr->yB[hr->yCount] = t->glyph->numPoints;
						hr->yCount++;
						n = hr->yCount;
						hr->yA[n] = (short)(hr->yA[n - 1] + (short)t->stack[1]);
						hr->yB[n] = t->glyph->numPoints;
						if (hr->yA[n] < hr->yA[n - 1]) {
							short tmp = hr->yA[n - 1];
							hr->yA[n - 1] = hr->yA[n];
							hr->yA[n] = tmp;
						}
						hr->yCount++;
					}
					t->sp = 0;
					break;
				case 3:                         // vstem
					if (hr) {
						int n;
						if (hr->xCount + 2 >= hr->capAx) HINT_GROW(capAx, xA, capBx, xB)
						n = hr->xCount;
						hr->xA[n] = (short)t->stack[0];
						hr->xA[hr->xCount] += (short)t->lsbx;
						hr->xB[hr->xCount] = t->glyph->numPoints;
						hr->xCount++;
						n = hr->xCount;
						hr->xA[n] = (short)(hr->xA[n - 1] + (short)t->stack[1]);
						hr->xB[n] = t->glyph->numPoints;
						if (hr->xA[n] < hr->xA[n - 1]) {
							short tmp = hr->xA[n - 1];
							hr->xA[n - 1] = hr->xA[n];
							hr->xA[n] = tmp;
						}
						hr->xCount++;
					}
					t->sp = 0;
					break;
				case 4:                         // vmoveto
					y += t->stack[0];
					moved = 1;
					break;
				case 5:                         // rlineto
					T1MoveTo(t->glyph, x, y);
					x += t->stack[0];
					y += t->stack[1];
					T1AddPoint(t->glyph, x, y, 1);
					t->sp = 0;
					break;
				case 6:                         // hlineto
					T1MoveTo(t->glyph, x, y);
					x += t->stack[0];
					T1AddPoint(t->glyph, x, y, 1);
					t->sp = 0;
					break;
				case 7:                         // vlineto
					T1MoveTo(t->glyph, x, y);
					y += t->stack[0];
					T1AddPoint(t->glyph, x, y, 1);
					t->sp = 0;
					break;
				case 8:                         // rrcurveto
					T1MoveTo(t->glyph, x, y);
					y += t->stack[1];
					x += t->stack[0];
					T1AddPoint(t->glyph, x, y, 0);
					y += t->stack[3];
					x += t->stack[2];
					T1AddPoint(t->glyph, x, y, 0);
					x += t->stack[4];
					y += t->stack[5];
					T1AddPoint(t->glyph, x, y, 1);
					t->sp = 0;
					break;
				case 9:                         // closepath
					T1ClosePath(t->glyph);
					t->sp = 0;
					break;
				}
			}
			if (moved) {
				t->sp = 0;
				if (t->flexing == 0) T1ClosePath(t->glyph);
			}
		} while (pos < length);
	}
	t->x = x;
	t->y = y;
}
#pragma code_seg()
