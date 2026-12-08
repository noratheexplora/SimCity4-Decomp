// flags: o1
// NM 009BCBC5 cGZWinTextEdit::AvailW: orig 73 B, ours 75 B, 21 diff lines; width minus gutters and vertical scrollbar
// NM 009BCC0E cTEOuter::AvailH: orig 73 B, ours 75 B, 21 diff lines; height minus gutters and horizontal scrollbar
// NM 009BCE3D cGZWinTextEdit::PlaceScrollbars: orig 454 B, ours 409 B, 33 diff lines; sets areas of the two scrollbars
// NM 009BD278 cTEI::SetImageA: orig 129 B, ours 135 B, 38 diff lines; addref/release image, copy rect, show in scrollbar
// NM 009BD2F9 cTEI::SetImageB: orig 129 B, ours 135 B, 38 diff lines; same for the second image
// NM 009BD610 cTEI2::OffsetIndex: orig 94 B, ours 84 B, 35 diff lines; line start plus offset, clamped to text size
// NM 009BD89D cTEI2::MoveWords: orig 250 B, ours 263 B, 38 diff lines; word stepping with the char-class helper 0x9BC5CC
// NM 009BDB00 cTEOuter::MaxLineWidth: orig 131 B, ours 132 B, 32 diff lines; widest line over all or the visible lines
// NM 009BDB83 cTEOuter::FitLine: orig 334 B, ours 358 B, 23 diff lines; char stepping until the width is reached (control flow approximate)
// NM 009BDFC7 cTEI2::ScrollHome: orig 66 B, ours 68 B, 24 diff lines; reset scroll offsets
// NM 009BE111 cTEI2::FitHeight: orig 104 B, ours 102 B, 29 diff lines; resize to a whole number of rows
// NM 009BE179 cTEI2::GetColAt: orig 192 B, ours 188 B, 19 diff lines; column for an x position
// NM 009BE239 cTEI2::GetPointAt: orig 162 B, ours 166 B, 27 diff lines; x/y for a line and column
// NM 009BE302 cGZWinTextEdit::ScrollCaretIntoView: orig 373 B, ours 383 B, 20 diff lines; vertical and horizontal scroll fixups (flag 0x200 branch approximate)
// NM 009BE477 cGZWinTextEdit::CreateScrollbars: orig 413 B, ours 387 B, 26 diff lines; creates the scrollbar windows on demand
// NM 009BE614 cGZWinTextEdit::FilterString: orig 186 B, ours 180 B, 26 diff lines; erases rejected chars from a string (helper calls guessed)
// NM 009BE6CE cGZWinTextEdit::SelectWord: orig 225 B, ours 196 B, 30 diff lines; extends selection by the char-class helper
// NM 009BE7AF cGZWinTextEdit::UpdateScrollbarVisibility: orig 179 B, ours 178 B, 26 diff lines; create or release scrollbars by size
// NM 009BE862 cGZWinTextEdit::GZOnMouseDownL: orig 227 B, ours 227 B, 6 diff lines; places caret, double click selects word
// NM 009BE96A cTEI2::Find: orig 53 B, ours 53 B, 7 diff lines; string find (case flag) returning -1 when absent
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(volatile t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R> struct VT0 : Fill<O / 4> { virtual R s() = 0; };
template <int O, class R, class A> struct VT1 : Fill<O / 4> { virtual R s(A) = 0; };
template <int O, class R, class A, class B> struct VT2 : Fill<O / 4> { virtual R s(A, B) = 0; };
template <int O, class R, class A, class B, class C> struct VT3 : Fill<O / 4> { virtual R s(A, B, C) = 0; };
template <int O, class R, class A, class B, class C, class D> struct VT4 : Fill<O / 4> { virtual R s(A, B, C, D) = 0; };
template <int O, class R, class A, class B, class C, class D, class E> struct VT5 : Fill<O / 4> { virtual R s(A, B, C, D, E) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F> struct VT6 : Fill<O / 4> { virtual R s(A, B, C, D, E, F) = 0; };
template <int O, class R> __forceinline R vcall(void *o) { return ((VT0<O, R> *)o)->s(); }
template <int O, class R, class A> __forceinline R vcall(void *o, A a) { return ((VT1<O, R, A> *)o)->s(a); }
template <int O, class R, class A, class B> __forceinline R vcall(void *o, A a, B b) { return ((VT2<O, R, A, B> *)o)->s(a, b); }
template <int O, class R, class A, class B, class C> __forceinline R vcall(void *o, A a, B b, C c) { return ((VT3<O, R, A, B, C> *)o)->s(a, b, c); }
template <int O, class R, class A, class B, class C, class D> __forceinline R vcall(void *o, A a, B b, C c, D d) { return ((VT4<O, R, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R, class A, class B, class C, class D, class E> __forceinline R vcall(void *o, A a, B b, C c, D d, E e) { return ((VT5<O, R, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R, class A, class B, class C, class D, class E, class F> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f) { return ((VT6<O, R, A, B, C, D, E, F> *)o)->s(a, b, c, d, e, f); }
struct Rect { int l, t, r, b; };
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> struct VT7 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> struct VT8 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> struct VT9 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g) { return ((VT7<O, R, A, B, C, D, E, F, G> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h) { return ((VT8<O, R, A, B, C, D, E, F, G, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i) { return ((VT9<O, R, A, B, C, D, E, F, G, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> struct VT10 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> struct VT11 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J, K) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j) { return ((VT10<O, R, A, B, C, D, E, F, G, H, I, J> *)o)->s(a, b, c, d, e, f, g, h, i, j); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j, K k) { return ((VT11<O, R, A, B, C, D, E, F, G, H, I, J, K> *)o)->s(a, b, c, d, e, f, g, h, i, j, k); }

#include <vector>
struct sStrF { const char *b, *e, *c; unsigned find(const char *p, unsigned a, unsigned n) const; unsigned findI(const char *p, unsigned a, unsigned n) const; };
struct TeRc { int l, t, r, b; bool IsEmptyRect() const; };   // 0x007C1870
struct sStrB { char d[0x10]; void Init(); };   // 0x00578390
struct UVec { unsigned *b, *e, *c; void push_back(unsigned *x); };   // 0x007EBD30
struct sLineStr { char *b, *e, *c; void erase(unsigned pos, unsigned n); };   // 0x004425C0
struct cSpinTimerX { void *p; bool Running(); unsigned GetElapsedTime(); void Reset(); void Start(); };   // 0x0088FEFB, 0x00890198, 0x0088FF0A, 0x0089058F
struct TE;
struct TEs
{
	bool OffsetIndex(unsigned line, unsigned off, unsigned *out);
	void MoveWords(int n);
	bool ScrollHome();
	bool FitHeight();
	void GetColAt(unsigned line, unsigned *outCol, int x);
	void GetPointAt(unsigned line, unsigned col, int *outX, int *outY);
	unsigned Find(const char *p, unsigned a, unsigned n, bool cs);
};
struct TE
{
	unsigned AvailW();
	unsigned AvailH();
	void PlaceScrollbars();
	bool SetImageA(void *img, const int *r);
	bool SetImageB(void *img, const int *r);
	unsigned MaxLineWidth(bool all);
	void FitLine(unsigned line, unsigned maxw, unsigned *outPos, unsigned *outEnd, unsigned *outOver);
	void ScrollCaretIntoView();
	bool CreateScrollbars(bool v, bool h);
	unsigned FilterString(void *dst, void *src, int pos);
	bool SelectWord();
	bool UpdateScrollbarVisibility();
	bool GZOnMouseDownL(int x, int z, unsigned flags);
	void EnsureLine();
	void UpdateScrollbars(bool full);   // 0x009BDCD1
	unsigned GetScrollX();   // 0x009BDDC2
	void ClampSel();   // 0x009BDA65
	void Fn9BF98B();   // 0x009BF98B
	bool ReleaseScrollbars(bool a, bool b);   // 0x009BCDBA
	void TrimTrailingNewline();   // 0x009BD0AF
	void CaptureMouse();   // 0x0099BDFE
};
struct cTEElem
{
	char b0; int i4; int i8; char bc; int i10; sStrB s;
	cTEElem();
};
bool __cdecl IsSepCh(unsigned c);   // 0x009BC5CC
unsigned __cdecl NextCharLenB(const char *p, unsigned remaining, int mode);   // 0x009106A9
void *GetNameTable();   // 0x00913C72
unsigned __cdecl DecodeCharA(const char *p, unsigned *remaining, int mode);   // 0x0091163F
unsigned __cdecl DecodeCharB(const char *p, unsigned *remaining, int mode);   // 0x009115F0
int __cdecl CharCheck(unsigned a, unsigned b, int c);   // 0x00911A40

#pragma code_seg(".text$009BCBC5")
unsigned TE::AvailW()
{
	int sb = 0;
	void *volatile *pv = &FLD(void *, 0x1d4);
	if (*pv)
		sb = vcall<0xa4, int>(vcall<0xc, void *>(*pv));
	int m = FLD(int, 0x158) << 1;
	unsigned w = vcall<0xa4, unsigned>(this);
	if (w >= (unsigned)(m + sb))
		return w - m - sb;
	return 0;
}

#pragma code_seg(".text$009BCC0E")
unsigned TE::AvailH()
{
	int sb = 0;
	void *volatile *pv = &FLD(void *, 0x1d8);
	if (*pv)
		sb = vcall<0xa8, int>(vcall<0xc, void *>(*pv));
	int m = FLD(int, 0x15c) << 1;
	unsigned w = vcall<0xa8, unsigned>(this);
	if (w >= (unsigned)(m + sb))
		return w - m - sb;
	return 0;
}

#pragma code_seg(".text$009BCE3D")
void TE::PlaceScrollbars()
{
	void *vs = FLD(void *, 0x1d4);
	void *hs = FLD(void *, 0x1d8);
	if (vs)
	{
		if (hs)
		{
			void *vw = vcall<0xc, void *>(vs);
			void *hw = vcall<0xc, void *>(hs);
			void *hw2 = vcall<0xc, void *>(hs);
			int vwid = vcall<0xa4, int>(vw);
			int w = vcall<0xa4, int>(this);
			int H = vcall<0xa8, int>(this);
			int hh = vcall<0xa8, int>(hw);
			vcall<0xdc, void>(hw2, 0, H - hh, w - vwid, H);
			void *hw3 = vcall<0xc, void *>(hs);
			void *vw2 = vcall<0xc, void *>(vs);
			int H2 = vcall<0xa8, int>(this);
			int hh2 = vcall<0xa8, int>(hw3);
			int w2 = vcall<0xa4, int>(this);
			int vwid2 = vcall<0xa4, int>(vw2);
			vcall<0xdc, void>(vw2, 1 - vwid2 + w2, 0, w2, H2 - hh2);
		}
		else
		{
			void *vw = vcall<0xc, void *>(vs);
			void *vw2 = vcall<0xc, void *>(vs);
			int H = vcall<0xa8, int>(this);
			int W = vcall<0xa4, int>(this);
			int vwid = vcall<0xa4, int>(vw);
			int W2 = vcall<0xa4, int>(this);
			vcall<0xdc, void>(vw2, 1 - vwid + W2, 0, W, H);
		}
	}
	else if (hs)
	{
		void *hw = vcall<0xc, void *>(hs);
		void *hw2 = vcall<0xc, void *>(hs);
		int H = vcall<0xa8, int>(this);
		int W = vcall<0xa4, int>(this);
		int hh = vcall<0xa8, int>(hw);
		int H2 = vcall<0xa8, int>(this);
		vcall<0xdc, void>(hw2, 0, H2 - hh, W, H);
	}
}

#pragma code_seg(".text$009BD278")
bool TE::SetImageA(void *img, const int *r)
{
	if (img)
		vcall<4, void>(img);
	if (FLD(void *, 0x104))
		vcall<8, void>(FLD(void *, 0x104));
	FLD(void *, 0x104) = img;
	int *dst = &FLD(int, 0x10c);
	dst[0] = r[0];
	dst[1] = r[1];
	dst[2] = r[2];
	dst[3] = r[3];
	void *sc = FLD(void *, 0xfc);
	if (img && sc)
	{
		if (((TeRc *)dst)->IsEmptyRect())
			vcall<0x44, void>(sc, vcall<0x30, void *>(img), img, 0);
		else
			vcall<0x44, void>(sc, dst, img, 0);
	}
	return true;
}

#pragma code_seg(".text$009BD2F9")
bool TE::SetImageB(void *img, const int *r)
{
	if (img)
		vcall<4, void>(img);
	if (FLD(void *, 0x108))
		vcall<8, void>(FLD(void *, 0x108));
	FLD(void *, 0x108) = img;
	int *dst = &FLD(int, 0x11c);
	dst[0] = r[0];
	dst[1] = r[1];
	dst[2] = r[2];
	dst[3] = r[3];
	void *sc = FLD(void *, 0x100);
	if (img && sc)
	{
		if (((TeRc *)dst)->IsEmptyRect())
			vcall<0x44, void>(sc, vcall<0x30, void *>(img), img, 0);
		else
			vcall<0x44, void>(sc, dst, img, 0);
	}
	return true;
}

#pragma code_seg(".text$009BD610")
bool TEs::OffsetIndex(unsigned line, unsigned off, unsigned *out)
{
	if (FLD(unsigned *, 0x30) != FLD(unsigned *, 0x34) && FLD(int, 8) != FLD(int, 0xc))
	{
		unsigned n = (FLD(int, 0x34) - FLD(int, 0x30)) >> 2;
		unsigned base;
		if (line < n)
			base = FLD(unsigned *, 0x30)[line];
		else
			base = FLD(unsigned *, 0x30)[n - 1];
		*out = base + off;
		if (*out <= (unsigned)(FLD(int, 0xc) - FLD(int, 8)))
			return true;
		*out = FLD(int, 0xc) - FLD(int, 8);
	}
	else
		*out = 0;
	return false;
}

#pragma code_seg(".text$009BD89D")
void TEs::MoveWords(int n)
{
	if (FLD(int, 0xc) - FLD(int, 8) == 0)
		return;
	if (n > 0)
	{
		int cnt = 0;
		while (cnt < n)
		{
			int lim = FLD(int, 0xc) - FLD(int, 8) - 1;
			int pos = FLD(int, 0x44);
			if (pos < lim)
			{
				const unsigned char *t = FLD(const unsigned char *, 8);
				while (pos < lim)
				{
					if (IsSepCh(t[pos]) && !IsSepCh(t[pos + 1]))
						break;
					pos++;
				}
				if (pos >= lim)
				{
					FLD(int, 0x44) = FLD(int, 0xc) - FLD(int, 8);
					break;
				}
			}
			else
			{
				FLD(int, 0x44) = FLD(int, 0xc) - FLD(int, 8);
				break;
			}
			pos++;
			cnt++;
			FLD(int, 0x44) = pos;
		}
	}
	else if (n < 0)
	{
		int cnt = 0;
		while (cnt > n)
		{
			int pos = FLD(int, 0x44) - 1;
			const unsigned char *t = FLD(const unsigned char *, 8);
			while (pos > 0)
			{
				if (IsSepCh(t[pos - 1]) && !IsSepCh(t[pos]))
					break;
				pos--;
			}
			if (pos <= 0)
			{
				FLD(int, 0x44) = 0;
				break;
			}
			cnt--;
			FLD(int, 0x44) = pos;
		}
		if (FLD(int, 0x44) < 0)
			FLD(int, 0x44) = 0;
	}
	else if ((unsigned)FLD(int, 0x44) > (unsigned)(FLD(int, 0xc) - FLD(int, 8)))
		FLD(int, 0x44) = FLD(int, 0xc) - FLD(int, 8);
	vcall<0xf4, void>(this, &FLD(unsigned, 0x3c), &FLD(unsigned, 0x40), FLD(unsigned, 0x44));
}

#pragma code_seg(".text$009BDB00")
unsigned TE::MaxLineWidth(bool all)
{
	unsigned maxw = 0;
	unsigned i, end;
	if (all)
	{
		i = 0;
		end = (FLD(int, 0x10c) - FLD(int, 0x108)) >> 2;
	}
	else
	{
		i = FLD(unsigned, 0x16c);
		end = FLD(unsigned, 0x168) + i;
	}
	for (; i < end; i++)
	{
		unsigned off = FLD(unsigned *, 0x108)[i] + FLD(unsigned, 0xe0);
		unsigned len = vcall<0xfc, unsigned>((char *)this + 0xd8, i);
		unsigned w = vcall<0xc0, unsigned>(FLD(void *, 0x1a0), off, len);
		if (w > maxw)
			maxw = w;
	}
	return maxw;
}

#pragma code_seg(".text$009BDB83")
void TE::FitLine(unsigned line, unsigned maxw, unsigned *outPos, unsigned *outEnd, unsigned *outOver)
{
	unsigned i = 0, step = 0, w = 0, prevw = 0;
	unsigned len = vcall<0xfc, unsigned>((char *)this + 0xd8, line);
	unsigned start = FLD(unsigned *, 0x108)[line];
	const char *p = FLD(char *, 0xe0) + start;
	if (maxw > 0)
	{
		step = NextCharLenB(p, len, FLD(int, 0x12c));
		i = step;
		for (;;)
		{
			prevw = w;
			w = vcall<0xc0, unsigned>(FLD(void *, 0x1a0), p, i);
			if (w > maxw)
				break;
			step = NextCharLenB(p + i, len - i, FLD(int, 0x12c));
			i += step;
			if (i >= len)
				break;
		}
	}
	*outPos = start - step + i;
	*outOver = prevw - maxw;
	if (*outPos < len + start)
	{
		unsigned limit = FLD(unsigned, 0x160) - (prevw - maxw);
		unsigned off = *outPos - start;
		unsigned j = NextCharLenB(p + off, len - off, FLD(int, 0x12c)) + off;
		while (j < len)
		{
			if (vcall<0xc0, unsigned>(FLD(void *, 0x1a0), p + off, j - off) >= limit)
				break;
			j += NextCharLenB(p + j, len - j, FLD(int, 0x12c));
		}
		*outEnd = start + j;
	}
	else
		*outEnd = start + i;
}

#pragma code_seg(".text$009BDFC7")
bool TEs::ScrollHome()
{
	if (FLD(int, 0x94) == 0 && FLD(int, 0x9c) == 0)
		return false;
	TE *o = (TE *)((char *)this - 0xd8);
	FLD(int, 0x9c) = 0;
	FLD(int, 0xa0) = 0;
	FLD(int, 0x94) = 0;
	o->UpdateScrollbars(false);
	vcall<0x170, void>(o);
	return true;
}

#pragma code_seg(".text$009BE111")
bool TEs::FitHeight()
{
	TE *o = (TE *)((char *)this - 0xd8);
	int g = FLD(int, 0x84) << 1;
	int H = vcall<0xa8, int>(o);
	unsigned cw = FLD(unsigned, 0xf4);
	unsigned avail = H - g;
	int rows = avail / cw;
	if (rows <= 0)
		rows = 1;
	unsigned h = cw * rows;
	if (h != avail)
		vcall<0xd0, void>(o, g + h);
	o->PlaceScrollbars();
	o->UpdateScrollbars(true);
	vcall<0x170, void>(o);
	return true;
}

#pragma code_seg(".text$009BE179")
void TEs::GetColAt(unsigned line, unsigned *outCol, int x)
{
	TE *o = (TE *)((char *)this - 0xd8);
	x += o->GetScrollX() - FLD(int, 0x80);
	if (FLD(int, 0x30) != FLD(int, 0x34) && x > 0)
	{
		*outCol = 0;
		unsigned len = vcall<0xfc, unsigned>(this, line);
		unsigned ls = FLD(unsigned *, 0x30)[line];
		const char *p = FLD(char *, 8) + ls;
		const char *tend = FLD(char *, 0xc);
		unsigned tlen = FLD(int, 0xc) - FLD(int, 8);
		while (*outCol < len)
		{
			unsigned step = NextCharLenB(p + *outCol, tlen - *outCol - ls, FLD(int, 0x54));
			unsigned w = vcall<0xc0, unsigned>(FLD(void *, 0xc8), p, *outCol + step);
			if (x <= (int)w)
				return;
			*outCol += step;
		}
		*outCol = len;
	}
	else
		*outCol = 0;
}

#pragma code_seg(".text$009BE239")
void TEs::GetPointAt(unsigned line, unsigned col, int *outX, int *outY)
{
	unsigned n = (FLD(int, 0x34) - FLD(int, 0x30)) >> 2;
	if (n)
	{
		unsigned l = line;
		if (l >= n)
			l = n - 1;
		unsigned ls = FLD(unsigned *, 0x30)[l];
		const char *p = FLD(char *, 8) + ls;
		unsigned tlen = FLD(int, 0xc) - FLD(int, 8);
		if (ls + col >= tlen)
			col = FLD(int, 0xc) - ls - FLD(int, 8);
		*outX = vcall<0xc0, int>(FLD(void *, 0xc8), p, col) + FLD(int, 0x80);
		*outY = (l - FLD(int, 0x94)) * FLD(int, 0xf4) + FLD(int, 0x84);
	}
	else
	{
		*outX = FLD(int, 0x80);
		*outY = FLD(int, 0x84);
		*outX -= ((TE *)((char *)this - 0xd8))->GetScrollX();
	}
}

#pragma code_seg(".text$009BE302")
void TE::ScrollCaretIntoView()
{
	bool changed = false;
	unsigned sl = FLD(unsigned, 0x114);
	if (sl < FLD(unsigned, 0x16c))
	{
		FLD(unsigned, 0x16c) = sl;
		changed = true;
	}
	else if (sl >= FLD(unsigned, 0x16c) + FLD(unsigned, 0x168))
	{
		FLD(unsigned, 0x16c) = sl - FLD(unsigned, 0x168) + 1;
		changed = true;
	}
	void *hs = FLD(void *, 0x1d8);
	if (hs || !(FLD(unsigned, 0x128) & 2) || (FLD(unsigned, 0x128) & 0x200))
	{
		if (FLD(unsigned, 0x128) & 0x200)
		{
			unsigned n = FLD(unsigned, 0x118);
			if (FLD(unsigned, 0x174) > n)
				FLD(unsigned, 0x174) = n;
			else
			{
				unsigned w = vcall<0xc0, unsigned>(FLD(void *, 0x1a0), FLD(unsigned, 0xe0), n);
				if ((int)(w - GetScrollX()) > FLD(int, 0x160))
				{
					do
					{
						FLD(unsigned, 0x174) += NextCharLenB(FLD(char *, 0xe0) + FLD(unsigned, 0x174), FLD(int, 0xe4) - FLD(int, 0xe0) - FLD(unsigned, 0x174), FLD(int, 0x12c));
					}
					while ((int)(w - GetScrollX()) >= FLD(int, 0x160) * 3 / 4 && FLD(unsigned, 0x174) < (unsigned)(FLD(int, 0xe4) - FLD(int, 0xe0)));
				}
			}
		}
		else if (!hs && (FLD(unsigned, 0x128) & 2))
		{
		}
		else
		{
			unsigned off = FLD(unsigned *, 0x108)[sl];
			int w = vcall<0xc0, int>(FLD(void *, 0x1a0), FLD(char *, 0xe0) + off, FLD(unsigned, 0x118)) - GetScrollX();
			if (w >= 0 && w >= FLD(int, 0x160))
			{
				FLD(int, 0x178) += w - FLD(int, 0x160);
				changed = true;
			}
		}
	}
	if (changed)
		UpdateScrollbars(false);
}

#pragma code_seg(".text$009BE477")
bool TE::CreateScrollbars(bool v, bool h)
{
	bool created = false;
	if (v && (FLD(unsigned, 0x128) & 8) && FLD(void *, 0x1d4) == 0)
	{
		void *nt = GetNameTable();
		created = true;
		if (nt)
			FLD(void *, 0x1d4) = vcall<0x44, void *>(nt, 0, 2, 0, 0x64, 0);
		void *sb = FLD(void *, 0x1d4);
		if (sb)
		{
			void *img = FLD(void *, 0x1dc);
			if (img)
			{
				TeRc *r = (TeRc *)((char *)this + 0x1e4);
				if (r->IsEmptyRect())
					vcall<0x44, void>(sb, vcall<0x30, void *>(img), img, 0);
				else
					vcall<0x44, void>(sb, r, img, 0);
			}
			vcall<0x38, void>(this, vcall<0xc, void *>(FLD(void *, 0x1d4)));
		}
		else
			vcall<0x138, void>((char *)this + 0xd8, 8);
	}
	if (h && (FLD(unsigned, 0x128) & 4) && FLD(void *, 0x1d8) == 0)
	{
		void *nt = GetNameTable();
		created = true;
		if (nt)
			FLD(void *, 0x1d8) = vcall<0x44, void *>(nt, 1, 1, 0, 0x64, 0);
		void *sb = FLD(void *, 0x1d8);
		if (sb)
		{
			void *img = FLD(void *, 0x1e0);
			if (img)
			{
				TeRc *r = (TeRc *)((char *)this + 0x1f4);
				if (r->IsEmptyRect())
					vcall<0x44, void>(sb, vcall<0x30, void *>(img), img, 0);
				else
					vcall<0x44, void>(sb, r, img, 0);
			}
			vcall<0x38, void>(this, vcall<0xc, void *>(FLD(void *, 0x1d8)));
		}
		else
			vcall<0x138, void>((char *)this + 0xd8, 4);
	}
	if (created)
		Fn9BF98B();
	PlaceScrollbars();
	UpdateScrollbars(true);
	return true;
}

#pragma code_seg(".text$009BE614")
unsigned TE::FilterString(void *dst, void *src, int pos)
{
	unsigned removed = 0;
	unsigned i = 0;
	unsigned rem0 = pos;
	unsigned ch = DecodeCharA(FLD(char *, 4) + pos, &rem0, FLD(int, 0x12c));
	sLineStr *s = (sLineStr *)((char *)dst + 4);
	(void)src;
	while (s->e - s->b != 0)
	{
		unsigned rem = s->e - s->b - i;
		unsigned code = DecodeCharB(s->b + i, &rem, FLD(int, 0x12c));
		if (rem > 0 && CharCheck((unsigned short)ch, (unsigned short)code, 0) == 0)
		{
			ch = code;
			i += rem;
		}
		else
		{
			rem = s->e - i - s->b;
			removed += rem;
			s->erase(i, rem);
		}
		if (i >= (unsigned)(s->e - s->b))
			break;
	}
	return removed;
}

#pragma code_seg(".text$009BE6CE")
bool TE::SelectWord()
{
	char *t = FLD(char *, 0xe0);
	if (t == FLD(char *, 0xe4))
		return false;
	unsigned c = FLD(unsigned, 0x11c);
	if (IsSepCh((unsigned char)t[c]))
	{
		if (c <= 0 || IsSepCh((unsigned char)t[c - 1]))
			return false;
		FLD(unsigned, 0x11c) = c - 1;
		FLD(unsigned, 0x124) = c - 1;
		FLD(unsigned, 0x120) = c - 1;
	}
	do
	{
		if (IsSepCh((unsigned char)t[FLD(unsigned, 0x120) - 1]))
			break;
		FLD(unsigned, 0x120)--;
	}
	while (FLD(unsigned, 0x120) > 0);
	do
	{
		unsigned e = FLD(unsigned, 0x124);
		if (IsSepCh((unsigned char)t[e]))
			break;
		FLD(unsigned, 0x124) = e + 1;
		FLD(unsigned, 0x11c) = e + 1;
	}
	while (FLD(unsigned, 0x124) < (unsigned)(FLD(int, 0xe4) - FLD(int, 0xe0)));
	ClampSel();
	ScrollCaretIntoView();
	return true;
}

#pragma code_seg(".text$009BE7AF")
bool TE::UpdateScrollbarVisibility()
{
	if (FLD(unsigned, 0x128) & 8)
	{
		if ((unsigned)((FLD(int, 0x10c) - FLD(int, 0x108)) >> 2) > FLD(unsigned, 0x168) && FLD(int, 0x160) != 0 && FLD(int, 0x164) != 0)
		{
			if (FLD(void *, 0x1d4) == 0)
				CreateScrollbars(true, false);
		}
		else if (FLD(void *, 0x1d4))
			ReleaseScrollbars(true, false);
	}
	if ((FLD(unsigned, 0x128) & 4) && !(FLD(unsigned, 0x128) & 2))
	{
		int w = MaxLineWidth(true);
		if (w > FLD(int, 0x160) && FLD(int, 0x160) != 0 && FLD(int, 0x164) != 0)
		{
			if (FLD(void *, 0x1d8) == 0)
				CreateScrollbars(false, true);
		}
		else if (FLD(void *, 0x1d8))
			ReleaseScrollbars(false, true);
	}
	return true;
}

#pragma code_seg(".text$009BE862")
bool TE::GZOnMouseDownL(int x, int z, unsigned flags)
{
	if (FLD(unsigned, 0x128) & 1)
	{
		bool dbl = false;
		cSpinTimerX *t = (cSpinTimerX *)((char *)this + 0x208);
		if (t->Running())
		{
			if (t->GetElapsedTime() < FLD(unsigned, 0x220))
			{
				dbl = true;
				t->Reset();
			}
		}
		else
			t->Start();
		CaptureMouse();
		int a, b;
		vcall<0xec, void>((char *)this + 0xd8, &a, &b, x, z);
		vcall<0x110, void>((char *)this + 0xd8, a, b);
		TrimTrailingNewline();
		FLD(unsigned, 0x124) = FLD(unsigned, 0x11c);
		if (!(flags & 1))
			FLD(unsigned, 0x120) = FLD(unsigned, 0x11c);
		if (dbl)
			SelectWord();
		vcall<0x170, void>(this);
		FLD(int, 0x170) = -1;
	}
	else
		vcall<0x240, void>(this, FLD(int, 0x4c), 0x9b1552d6, (char *)this + 0xd8, x, z);
	return true;
}

#pragma code_seg(".text$009BE96A")
unsigned TEs::Find(const char *p, unsigned a, unsigned n, bool cs)
{
	sStrF *s = (sStrF *)((char *)this + 8);
	unsigned r;
	if (cs)
		r = s->find(p, n, a);
	else
		r = s->findI(p, n, a);
	if (r >= (unsigned)(s->e - s->b))
		r = (unsigned)-1;
	return r;
}



#pragma code_seg()
