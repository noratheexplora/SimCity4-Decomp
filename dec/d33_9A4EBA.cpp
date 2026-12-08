// flags: o1
// NM 009A4EBA cGZWinFileBrowser::Slot96 (refresh listing): orig 2241 B; ROUGH: reads directories and files into entries, sorts, fills the grid rows with icons and names; the per-row highlight/compare logic and the entry assignment string ops are approximated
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
struct StdStr { char *b, *e, *c; };
struct sStr78 { char pad[0x14]; };
struct sStrB
{
	void *vt;
	StdStr s;
	char pad[8];
	sStrB();   // 0x00578390
	sStrB &operator=(const sStr78 &o);   // 0x00424380
	void MakeLower();   // 0x0090EAC5
	~sStrB() { if (s.b) RZSTLFree(s.b); }
};
struct sStrC
{
	void *vt;
	StdStr s;
	char pad[8];
	sStrC(const char *p);   // 0x00408480
	~sStrC() { if (s.b) RZSTLFree(s.b); }
};
struct cF172Str
{
	void *vt;
	StdStr s;
	char pad[8];
	cF172Str(const sStr78 *src, unsigned pos, unsigned n);   // 0x00408BE0
	void MakeLower();   // 0x0090EAC5
	~cF172Str() { if (s.b) RZSTLFree(s.b); }
};
struct tAllocTmp { char c; };
struct ListNode { ListNode *next; ListNode *prev; char str[0x14]; };
struct tFileList
{
	ListNode *head;
	tFileList(const tAllocTmp &a);   // 0x0043AEF0
	~tFileList();   // 0x0043AF20
};
struct cDirIt
{
	char pad[0x30];
	cDirIt(const sStr78 &path, int a, int b, int c);   // 0x0091BD31
	void SetPattern(const sStrC &p, bool b);   // 0x0091BCD7
	bool ReadDirs(tFileList *l, int x);   // 0x0091B9D5
	bool ReadFiles(tFileList *l);   // 0x0091B9C7
	~cDirIt();   // 0x0091B2F7
};
struct cPathParts
{
	char pad[0x2c];
	cPathParts(const sStr78 &s);   // 0x0091C2C5
	sStrC GetNameAndExtension();   // 0x0091C54D
	~cPathParts();   // 0x0043AF80
};
struct FBEntry { uint32_t type; int sel; sStrB name; };
struct PtrVec { FBEntry **b, **e, **c; void PushBack(FBEntry *const &p); };   // 0x008FF785
struct StrVec { void **b, **e, **c; };
struct sLineStr { char *b; char *e; void erase(unsigned pos, unsigned n); };   // 0x004425C0

extern const char *g_pattern;   // 0x00B17B08
void *newSvc(unsigned int);   // 0x005E55E0

struct FileBrowser
{
	bool f9A4EBA();
	FBEntry *NewEntry();   // 0x009A1EE6 (constructor of the entry at +0)
	void F9A3B67(sStrB *s, int w, int c);   // 0x009A3B67
};
void AlphabetizeEntryList(tFileList *l);   // 0x0091AE1E
void RZSplitPath(const char *path, char (*parts)[0x104], int *count);   // 0x00917D1A
bool F918EE2(const sStr78 *a, const sStr78 *b, bool ci);   // 0x00918EE2
void F9A308D(FBEntry **b, FBEntry **e, Rect cmp);   // 0x009A308D
int f104PathB(sStr78 *in, sStrB *out);   // 0x00918417

#pragma code_seg(".text$009A4EBA")
bool FileBrowser::f9A4EBA()
{
	sStrB tmp;
	tAllocTmp at;
	tFileList dirs(at);
	tFileList files(at);
	cDirIt it(FLD(sStr78, 0x170), 1, 0, 0);
	vcall<0xb8, void>(FLD(void *, 0xfc));
	vcall<0x188, void>(FLD(void *, 0xfc));
	vcall<0x1a0, void>(this);
	bool atRoot = false;
	int n = 2;
	PtrVec *vec = (PtrVec *)((char *)this + 0xdc);
	if (vcall<0x20, bool>(this, 4))
	{
		{
			sStrC pat(g_pattern);
			it.SetPattern(pat, true);
		}
		it.ReadDirs(&dirs, 0);
		AlphabetizeEntryList(&dirs);
		char parts[0x30][0x104];
		int cnt = 2;
		RZSplitPath(FLD(char *, 0x174), parts, &cnt);
		atRoot = cnt <= 1;
		if (!atRoot && vcall<0x20, bool>(this, 1))
		{
			FBEntry *e = NewEntry();
			e->type = 0xbaa88501;
			e->name = FLD(sStr78, 0x1b4);
			vec->PushBack(e);
		}
		if (FLD(void *, 0xf4))
			vcall<0x110, void>(vcall<0xc, void *>(FLD(void *, 0xf4)), n, !atRoot);
		ListNode *h = dirs.head;
		for (ListNode *p = h->next; p != h; p = p->next)
		{
			FBEntry *e = NewEntry();
			e->type = 0xbaa88502;
			e->name = *(sStr78 *)p->str;
			vec->PushBack(e);
		}
	}
	if (vcall<0x20, bool>(this, 8))
	{
		{
			sStrC pat(g_pattern);
			it.SetPattern(pat, false);
		}
		it.ReadFiles(&files);
		ListNode *h = files.head;
		for (ListNode *p = h->next; p != h; p = p->next)
		{
			if (FLD(int, 0x13c) != FLD(int, 0x140))
			{
				StrVec *filters = (StrVec *)(FLD(char *, 0x13c) + FLD(int, 0x154) * 12);
				if (filters->b != filters->e)
				{
					unsigned k = 0;
					unsigned nf = filters->e - filters->b;
					for (; k < nf; k++)
						if (F918EE2((sStr78 *)p->str, (sStr78 *)((char *)filters->b[k] + 8), FLD(uint8_t, 0x15c) != 0))
							break;
					if (k == nf)
						continue;
				}
			}
			cPathParts parts(*(sStr78 *)p->str);
			FBEntry *e = NewEntry();
			e->type = 0xbaa88503;
			sStrC nm = parts.GetNameAndExtension();
			e->name = *(sStr78 *)&nm;
			e->sel = 0;
			vec->PushBack(e);
		}
	}
	F9A308D(vec->b, vec->e, FLD(Rect, 0x12c));
	FLD(int, 0x1f0) = vcall<0xa4, int>(vcall<0x14, void *>(FLD(void *, 0xfc))) - 2;
	unsigned cntv = vec->e - vec->b;
	if (cntv > vcall<0xa8, unsigned>(vcall<0x14, void *>(FLD(void *, 0xfc))) / FLD(unsigned, 0x224))
		FLD(int, 0x1f0) -= FLD(int, 0x314);
	if (FLD(uint8_t, 0x1dc))
		FLD(int, 0x1f0) -= FLD(int, 0x1e4);
	if (FLD(uint8_t, 0x218))
		FLD(int, 0x1f0) -= FLD(int, 0x220);
	if (FLD(uint8_t, 0x1f4))
		FLD(int, 0x1f0) -= FLD(int, 0x1fc);
	void *grid = FLD(void *, 0xfc);
	if (FLD(uint8_t, 0x1dc))
		vcall<0x104, void>(FLD(void *, 0xfc), FLD(int, 0x1e0), 1, FLD(int, 0x1e4));
	if (FLD(uint8_t, 0x218))
		vcall<0x104, void>(FLD(void *, 0xfc), FLD(int, 0x21c), 1, FLD(int, 0x220));
	if (FLD(uint8_t, 0x1e8))
		vcall<0x104, void>(FLD(void *, 0xfc), FLD(int, 0x1ec), 1, FLD(int, 0x1f0));
	if (FLD(uint8_t, 0x1f4))
		vcall<0x104, void>(FLD(void *, 0xfc), FLD(int, 0x1f8), 1, FLD(int, 0x1fc));
	int sel = 0;
	int flag = 0;
	int i = 0;
	for (FBEntry **p = vec->b; p != vec->e; p++, i++)
	{
		FBEntry *e = *p;
		vcall<0x154, void>(FLD(void *, 0xfc), FLD(int, 0x21c), i, (char *)this + 0x280);
		if (e->type == 0xbaa88501 || e->type == 0xbaa88502)
		{
			if (e->type == 0xbaa88502 && FLD(int, 0x198) == 1 && !flag)
			{
				if (FLD(int, 0x1a8) != FLD(int, 0x1a4))
				{
					cF172Str a(&e->name == 0 ? 0 : (sStr78 *)&e->name, 0, 0xffffffff);
					cF172Str b((sStr78 *)((char *)this + 0x1a0), 0, 0xffffffff);
					a.MakeLower();
					b.MakeLower();
					if (a.s.b == b.s.b)
					{
						sel = i;
						flag = 1;
					}
				}
				else
				{
					sel = i;
					flag = 1;
				}
			}
			if (FLD(uint8_t, 0x1dc))
			{
				int img = e->type == 0xbaa88501 ? FLD(int, 0x2cc) : FLD(int, 0x2d0);
				if (img)
					vcall<0x1c8, void>(FLD(void *, 0xfc), FLD(int, 0x1e0), i, img, 1);
				vcall<0x154, void>(FLD(void *, 0xfc), FLD(int, 0x1e0), i, (char *)this + 0x280);
			}
			if (FLD(uint8_t, 0x1f4))
				vcall<0x154, void>(FLD(void *, 0xfc), FLD(int, 0x1f8), i, (char *)this + 0x25c);
		}
		else
		{
			if (FLD(int, 0x198) == 2 && !flag)
			{
				if (FLD(int, 0x1a8) == FLD(int, 0x1a4))
				{
					sel = i;
					flag = 1;
				}
				else
				{
					cF172Str a((sStr78 *)&e->name, 0, 0xffffffff);
					cF172Str b((sStr78 *)((char *)this + 0x1a0), 0, 0xffffffff);
					a.MakeLower();
					b.MakeLower();
					if (a.s.b == b.s.b)
					{
						sel = i;
						flag = 1;
					}
				}
			}
			if (FLD(uint8_t, 0x1dc))
			{
				int img = e->sel ? e->sel : FLD(int, 0x2d4);
				if (img)
					vcall<0x1c8, void>(FLD(void *, 0xfc), FLD(int, 0x1e0), i, img, 1);
				vcall<0x154, void>(FLD(void *, 0xfc), FLD(int, 0x1e0), i, (char *)this + 0x280);
			}
			if (FLD(uint8_t, 0x1f4))
			{
				sStrB path;
				f104PathB((sStr78 *)&e->name, &path);
				if (path.s.e - path.s.b > 1 && *path.s.b == '.')
					((sLineStr *)&path.s)->erase(0, 1);
				path.MakeLower();
				F9A3B67(&path, FLD(int, 0x1fc) - 2, FLD(int, 0x25c) ? FLD(int, 0x25c) : FLD(int, 0x2c8));
				vcall<0x1c0, void>(FLD(void *, 0xfc), FLD(int, 0x1f8), i, path.s.b, -1, 1, 0);
				vcall<0x154, void>(FLD(void *, 0xfc), FLD(int, 0x1f8), i, (char *)this + 0x25c);
			}
		}
		sStrB nm;
		nm = *(sStr78 *)&e->name;
		F9A3B67(&nm, FLD(int, 0x1f0) - 2, FLD(int, 0x238) ? FLD(int, 0x238) : FLD(int, 0x2c8));
		vcall<0x1c0, void>(FLD(void *, 0xfc), FLD(int, 0x1ec), i, nm.s.b, -1, 1, 0);
		vcall<0x154, void>(FLD(void *, 0xfc), FLD(int, 0x1ec), i, (char *)this + 0x238);
	}
	vcall<0x10c, void>(FLD(void *, 0xfc), 0, (int)(vec->e - vec->b), FLD(int, 0x224));
	vcall<0x90, void>(FLD(void *, 0xfc), 0);
	vcall<0xb0, void>(FLD(void *, 0xfc), 0, sel, 1);
	vcall<0x18, void>(FLD(void *, 0xfc));
	if (!vcall<0x1a0, bool>(FLD(void *, 0xfc), 0, sel))
		vcall<0x1b0, void>(FLD(void *, 0xfc), 0, sel);
	if (vec->b != vec->e)
		vcall<0x198, void>(this, sel);
	return true;
}
#pragma code_seg()
