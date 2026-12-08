// flags: o1
// NM 009A3FA7 FBCompareEntries: orig 547 B; file browser entry comparison (type, name, path; four lowercase string temps)
// NM 009A451A cGZWinFileBrowser::Slot32 (new folder): orig 549 B; creates a uniquely numbered directory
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
struct StdStr
{
	char *b, *e, *c;
	void *Append(const StdStr *o);   // 0x00408C20
	void push_back(char ch);   // 0x00417A70
	void append(const char *s);   // 0x00410F00
};
struct sStr78 { char pad[0x14]; };
// a string temp: vptr (cRZString), the std::string at +4
struct sStrB
{
	void *vt;
	StdStr s;
	char pad[8];
	sStrB();   // 0x00578390
	sStrB &operator=(const sStr78 &o);   // 0x00424380
	void MakeLower();   // 0x0090EAC5
	void Sprintf(const char *fmt, ...);   // 0x0090F574
	~sStrB() { if (s.b) RZSTLFree(s.b); }
};
struct sStrC
{
	void *vt;
	StdStr s;
	char pad[8];
	sStrC(const StdStr &o);   // 0x00408B90
	~sStrC() { if (s.b) RZSTLFree(s.b); }
};
bool StrEq(const StdStr &a, const StdStr &b);   // 0x0043AB70
void StrPlus(StdStr *out, const char *a, const StdStr &b);   // 0x00408AE0
int f104PathB(sStrB &in, sStrB *out);   // 0x00918417
bool F66E3A0(sStrB *a, sStrB *b);   // 0x0066E3A0
bool DirCreate(sStrB *p);   // 0x0091B6CA
bool MakeDirectory(const sStrB &p);   // 0x0091B738

struct FBEntry { uint32_t type; char pad[8]; sStr78 name; };
struct sStrCmp { bool F9A1AB9(sStrB *o); };   // 0x009A1AB9

struct FileBrowser
{
	bool f9A451A();
	int F9A2CCF(sStrB *name);   // 0x009A2CCF
};

#pragma code_seg(".text$009A451A")
bool FileBrowser::f9A451A()
{
	sStrB path;
	sStrB name;
	name = FLD(sStr78, 0x1c8);
	sStr78 *sp = &FLD(sStr78, 0x170);
	path = *sp;
	path.s.Append(&name.s);
	path.s.push_back('\\');
	if (DirCreate(&path))
	{
		sStrB tmp;
		int i = 2;
		tmp = FLD(sStr78, 0x1c8);
		tmp.s.append(" (%d)");
		name.Sprintf(tmp.s.b, 2);
					{
		StdStr cat;
		StrPlus(&cat, sp ? (char *)sp + 4 : 0, name.s);
		sStrC t(cat);
		path = *(sStr78 *)&t;
		if (cat.b)
			RZSTLFree(cat.b);
		path.s.push_back('\\');
		}
		while (DirCreate(&path))
		{
			if (i >= 0x100)
				break;
			i++;
			name.Sprintf(tmp.s.b, i);
			{
			StdStr cat;
			StrPlus(&cat, sp ? (char *)sp + 4 : 0, name.s);
			sStrC t(cat);
			path = *(sStr78 *)&t;
			if (cat.b)
				RZSTLFree(cat.b);
			path.s.push_back('\\');
			}
		}
	}
	if (MakeDirectory(path))
	{
		vcall<0x184, void>(this);
		vcall<0x180, void>(this);
		if (FLD(void *, 0xfc))
		{
			int idx = F9A2CCF(&name);
			vcall<0x90, void>(FLD(void *, 0xfc), idx);
			if (!vcall<0x1a0, bool>(FLD(void *, 0xfc), 0, idx))
				vcall<0x1b0, void>(FLD(void *, 0xfc), 0, idx);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
