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

struct sLS2 { char *b, *e, *c; void erase(unsigned pos, unsigned n);
  __forceinline unsigned size() const { return e - b; }
  __forceinline const char *data() const { return b; } };
struct cStr2 { void *vt; sLS2 s;
  __forceinline unsigned Strlen() const { return s.size(); }
  __forceinline const char *Data() const { return s.data(); }
  __forceinline void Erase(unsigned pos, unsigned n) { s.erase(pos, n); } };
__forceinline unsigned DecA(const char *p, unsigned &n, int enc) { return DecodeCharA(p, &n, enc); }
__forceinline unsigned DecB(const char *p, unsigned &n, int enc) { return DecodeCharB(p, &n, enc); }



#pragma code_seg(".text$009BE614")
unsigned TE::FilterString(void *dst_, void *src_, int pos)
{
	cStr2 *dst = (cStr2 *)dst_; cStr2 *src = (cStr2 *)src_;
	unsigned removed = 0;
	unsigned i = 0;
	unsigned rem0 = pos;
	unsigned ch = DecodeCharA(src->Data() + pos, &rem0, FLD(int, 0x12c));
	while (i < dst->Strlen())
	{
		unsigned rem = dst->Strlen() - i;
		unsigned code = DecodeCharB(dst->Data() + i, &rem, FLD(int, 0x12c));
		if (rem > 0)
		{
			if (!CharCheck((unsigned short)code, (unsigned short)ch, 0))
			{
				removed += rem;
				dst->Erase(i, rem);
			}
			else
			{
				i += rem;
				ch = code;
			}
		}
		else
		{
			rem = dst->Strlen() - i;
			removed += rem;
			dst->Erase(i, rem);
		}
	}
	return removed;
}
#pragma code_seg()

// submitted: e9-a; model claude-fable-5-2
// fixes-bug: draft inverted the char check and read the source string from this+4 instead of src+4
// improves: 009BE614
