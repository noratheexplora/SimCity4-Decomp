// flags: o1
// NM 00996453 ImeComposition: orig 411 B; reads IME composition strings and attributes
// NM 009969DD ImeWndProc: orig 798 B; IME message switch (names inferred)
// NM 009973AA InitPalette: orig 562 B; registers 22 colour entries
// NM 00997A30 Shutdown: orig 293 B; releases four hash tables and the listener list
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD_009973AA(t, o) (*(t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <class T> struct W_prmw_009973AA { T v; W_prmw_009973AA() {} W_prmw_009973AA(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_009973AA &operator=(T x) { v = x; return *this; } };
template <int N> struct Idx_009973AA {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009973AA<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R_009973AA> struct VT0_009973AA : Fill<O / 4> { virtual R_009973AA s() = 0; };
template <int O, class R_009973AA, class A> struct VT1_009973AA : Fill<O / 4> { virtual R_009973AA s(A) = 0; };
template <int O, class R_009973AA, class A, class B> struct VT2_009973AA : Fill<O / 4> { virtual R_009973AA s(A, B) = 0; };
template <int O, class R_009973AA, class A, class B, class C> struct VT3_009973AA : Fill<O / 4> { virtual R_009973AA s(A, B, C) = 0; };
template <int O, class R_009973AA, class A, class B, class C, class D> struct VT4_009973AA : Fill<O / 4> { virtual R_009973AA s(A, B, C, D) = 0; };
template <int O, class R_009973AA, class A, class B, class C, class D, class E> struct VT5_009973AA : Fill<O / 4> { virtual R_009973AA s(A, B, C, D, E) = 0; };
template <int O, class R_009973AA, class A, class B, class C, class D, class E, class F_009973AA> struct VT6_009973AA : Fill<O / 4> { virtual R_009973AA s(A, B, C, D, E, F_009973AA) = 0; };
template <int O, class R_009973AA> __forceinline R_009973AA vcall_009973AA(void *o) { return ((VT0_009973AA<O, R_009973AA> *)o)->s(); }
template <int O, class R_009973AA, class A> __forceinline R_009973AA vcall_009973AA(void *o, A a) { return ((VT1_009973AA<O, R_009973AA, A> *)o)->s(a); }
template <int O, class R_009973AA, class A, class B> __forceinline R_009973AA vcall_009973AA(void *o, A a, B b) { return ((VT2_009973AA<O, R_009973AA, A, B> *)o)->s(a, b); }
template <int O, class R_009973AA, class A, class B, class C> __forceinline R_009973AA vcall_009973AA(void *o, A a, B b, C c) { return ((VT3_009973AA<O, R_009973AA, A, B, C> *)o)->s(a, b, c); }
template <int O, class R_009973AA, class A, class B, class C, class D> __forceinline R_009973AA vcall_009973AA(void *o, A a, B b, C c, D d) { return ((VT4_009973AA<O, R_009973AA, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R_009973AA, class A, class B, class C, class D, class E> __forceinline R_009973AA vcall_009973AA(void *o, A a, B b, C c, D d, E e) { return ((VT5_009973AA<O, R_009973AA, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R_009973AA, class A, class B, class C, class D, class E, class F_009973AA> __forceinline R_009973AA vcall_009973AA(void *o, A a, B b, C c, D d, E e, F_009973AA f) { return ((VT6_009973AA<O, R_009973AA, A, B, C, D, E, F_009973AA> *)o)->s(a, b, c, d, e, f); }
struct Rect_009973AA { int l, t, r, b; };
void RZFree_009973AA(void *);   // 0x005E5620
void *RZSTLAlloc_009973AA(unsigned int);   // 0x0090CF54
void RZSTLFree_009973AA(void *);   // 0x0090CF63
struct WS16_009973AA
{
	unsigned short *b, *e;
	void resize(unsigned n, unsigned char c);   // 0x0090E7E6
	WS16_009973AA(const WS16_009973AA &o);   // 0x00918EBA
	~WS16_009973AA() { if (b) RZSTLFree_009973AA(b); }
};
struct ByteBuf_009973AA
{
	unsigned char *b, *e;
	void ResizeNotInline(unsigned n);   // 0x00478AA0
	void ResizeFill_009973AA(unsigned n, const unsigned char &c);   // 0x004610A0
};
struct Msg_009973AA { uint32_t id; void *p; W_prmw_009973AA<int> a; W_prmw_009973AA<int> b; };
struct HashIterA_009973AA { void *node; void *tbl; short Increment_009973AA(); };   // 0x00969127
struct HTable_009973AA
{
	void begin(HashIterA_009973AA *out);   // 0x0097C081
	void Clear();   // 0x0097C1A2
};
struct cAutoRefI { void Assign(void *p); };   // 0x005447B0
struct SvcG_009973AA { void *p; SvcG_009973AA(); ~SvcG_009973AA(); };   // 0x00449560 / 0x004495C0
struct FinderPtr_009973AA { void *p; FinderPtr_009973AA(); ~FinderPtr_009973AA(); };   // 0x004EDFD0 / 0x004EDF00
struct SvcH_009973AA { void *p; SvcH_009973AA(); ~SvcH_009973AA(); };   // 0x00610800 / 0x00610830
struct RefTmp_009973AA { void *p; RefTmp_009973AA(void *q); };   // 0x004F20C0
extern "C" void *__cdecl ImmGetContext_009973AA(void *hwnd);
extern "C" int __stdcall ImmGetCompositionStringW_009973AA(void *himc, unsigned dw, void *buf, unsigned len);
extern "C" int __fastcall ImmReleaseContext_009973AA(void *hwnd, void *himc);
extern "C" int __stdcall DefWindowProcA_009973AA(void *hwnd, unsigned msg, unsigned wp, unsigned char lp);

struct Ime_009973AA
{
	void f996453_009973AA(void *hwnd, unsigned msg, unsigned wp, unsigned lp);
	bool CmpWS_009973AA(WS16_009973AA *a, WS16_009973AA *b);   // 0x0099623C
	char Char_009973AA(void *hwnd, unsigned ch, int a, int b);   // 0x009962D9
	long Cand_009973AA(void *hwnd, unsigned msg, unsigned wp, int lp);   // 0x009968A6
	void Reset(void);   // 0x009952C1
	void Cand2_009973AA(void);   // 0x00995D3D
	long Init994A40_009973AA(void);   // 0x00994A40
};
struct ImeH_009973AA
{
	bool f9969DD_009973AA(void *hwnd, unsigned msg, unsigned wp, int lp, bool *handled);
	void f997A30_009973AA();
	bool f9973AA();
};

struct cIRefU_009973AA { virtual void qi_009973AA() = 0; virtual void addref_009973AA() = 0; virtual void Release() = 0; };
struct RefHold_009973AA
{
    cIRefU_009973AA *p;
    RefHold_009973AA(void *q);   // 0x004F20C0
    ~RefHold_009973AA() { if (p) p->Release(); }
};
struct cAutoRefH_009973AA { void Assign(const RefHold_009973AA &r); };   // 0x00997392
class cIPalette_009973AA : public Fill<0x84 / 4>
{
public:
    virtual void SetColor(uint32_t id, int r, int g, int b) = 0;
};
#pragma code_seg(".text$009973AA")
bool ImeH_009973AA::f9973AA()
{
    if (FLD_009973AA(uint8_t, 0x20))
        return true;
    FLD_009973AA(uint8_t, 0x20) = 1;
    SvcG_009973AA sg;
    ((cAutoRefH_009973AA *)((char *)this + 0x24))->Assign(RefHold_009973AA(sg.p));
    FinderPtr_009973AA fp;
    ((cAutoRefH_009973AA *)((char *)this + 0x28))->Assign(RefHold_009973AA(fp.p));
    cIPalette_009973AA *pal = (cIPalette_009973AA *)((char *)this + 0x1c);
    pal->SetColor(0x68963f7d, 0x0, 0x0, 0x0);
    pal->SetColor(0x28963fc5, 0x80, 0x0, 0x0);
    pal->SetColor(0xa8963f82, 0x0, 0x80, 0x0);
    pal->SetColor(0x48963f84, 0x80, 0x80, 0x40);
    pal->SetColor(0x68963f8a, 0x0, 0x0, 0x80);
    pal->SetColor(0xa8963f8c, 0x80, 0x0, 0x80);
    pal->SetColor(0x68963f8f, 0x0, 0x80, 0x80);
    pal->SetColor(0x08963f91, 0x80, 0x80, 0x80);
    pal->SetColor(0x28963f93, 0xc0, 0xc0, 0xc0);
    pal->SetColor(0xe8963f95, 0xff, 0x0, 0x0);
    pal->SetColor(0x28963f98, 0x0, 0xff, 0x0);
    pal->SetColor(0xe8963f9a, 0xff, 0xff, 0x0);
    pal->SetColor(0xc8963fa2, 0x0, 0x0, 0xff);
    pal->SetColor(0x08963fa5, 0x0, 0xff, 0xff);
    pal->SetColor(0x28963fa8, 0xff, 0xff, 0xff);
    pal->SetColor(0x88963fab, 0x40, 0x40, 0x40);
    pal->SetColor(0xa8963fad, 0x40, 0x40, 0x40);
    pal->SetColor(0x08963faf, 0xc0, 0xc0, 0xc0);
    pal->SetColor(0xa8963fb2, 0xff, 0xff, 0xff);
    pal->SetColor(0x88963fb4, 0xc0, 0xc0, 0xc0);
    pal->SetColor(0x08963fb9, 0xa0, 0xa0, 0xa0);
    pal->SetColor(0x28963fbc, 0xff, 0xff, 0xff);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
