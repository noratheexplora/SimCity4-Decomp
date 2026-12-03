#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_006B15F0;
struct G6B1O_006B15F0 { virtual void s0_006B15F0(); virtual void s1(); virtual void Release(); };
struct G6B1Sa_006B15F0 { virtual void s0_006B15F0(); virtual void s1(); virtual void s2(); virtual void s3_006B15F0(); virtual void s4_006B15F0();
    virtual int Create(u32_006B15F0 clsid, u32_006B15F0 iid, void *out); };
struct G6B1Sb_006B15F0 { virtual void s0_006B15F0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G6B1Hold_006B15F0 { G6B1Sb_006B15F0 *p; ~G6B1Hold_006B15F0(); };
G6B1Sa_006B15F0 *__cdecl G6B1GetSrv_8793EC_006B15F0();
extern G6B1Sb_006B15F0 *DAT_00b207e4_006B15F0;
template <class T> class A6B1_006B15F0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6B1_006B15F0<U> other; };
	A6B1_006B15F0() {}
	A6B1_006B15F0(const A6B1_006B15F0 &) {}
	template <class U> A6B1_006B15F0(const A6B1_006B15F0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (DAT_00b207e4_006B15F0 == 0) {
			G6B1Hold_006B15F0 loc;
			loc.p = DAT_00b207e4_006B15F0;
			G6B1Sa_006B15F0 *s = G6B1GetSrv_8793EC_006B15F0();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_006B15F0 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)DAT_00b207e4_006B15F0->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); DAT_00b207e4_006B15F0->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6B1_006B15F0<T> &, const A6B1_006B15F0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6B1_006B15F0<T> &, const A6B1_006B15F0<U> &) { return false; }
struct G6B1V_006B15F0 { virtual void a0_006B15F0(); virtual void a1_006B15F0(); virtual void a2(); virtual void a3_006B15F0(); virtual void a4_006B15F0(); virtual void a5_006B15F0(); virtual void a6_006B15F0(); virtual void a7_006B15F0(); virtual void a8(); virtual void a9_006B15F0(); virtual void a10_006B15F0(); virtual void a11_006B15F0(); virtual void a12_006B15F0(); virtual void a13_006B15F0(); virtual void a14_006B15F0(); virtual void a15_006B15F0(); virtual void a16_006B15F0(); virtual void a17_006B15F0(); virtual void a18_006B15F0(); virtual void a19_006B15F0(); virtual void a20_006B15F0();
    virtual void Remove(G6B1O_006B15F0 *o, int a, int b); };
typedef std::list<G6B1O_006B15F0 *, A6B1_006B15F0<G6B1O_006B15F0 *> > L6B1_006B15F0;
struct G6B1_006B15F0 {
    char pad[0x14];
    G6B1V_006B15F0 *m14;
    char pad2[0xa4 - 0x18];
    L6B1_006B15F0 l;
    void F(int n);
};
#pragma code_seg(".text$006B15F0")
void G6B1_006B15F0::F(int n)
{
    while (n != 0) {
        --n;
        if (l.empty())
            break;
        G6B1O_006B15F0 *o = l.front();
        l.pop_front();
        m14->Remove(o, 1, 0);
        o->Release();
    }
}
#pragma code_seg()
