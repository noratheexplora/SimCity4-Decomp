#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int u32_005DB3C0;
struct G6DCO_6DC_005DB3C0 { virtual void a0_005DB3C0(); virtual void AddRef(); };
struct G6DCSa_6DC_005DB3C0 { virtual void s0_005DB3C0(); virtual void s1(); virtual void s2(); virtual void s3_005DB3C0(); virtual void s4_005DB3C0();
    virtual int Create(u32_005DB3C0 clsid, u32_005DB3C0 iid, void *out); };
struct G6DCSb_6DC_005DB3C0 { virtual void s0_005DB3C0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G6DCHold_6DC_005DB3C0 { G6DCSb_6DC_005DB3C0 *p; ~G6DCHold_6DC_005DB3C0(); /* 0x411870 */ };
G6DCSa_6DC_005DB3C0 *__cdecl G6DCGetSrv_8793EC_005DB3C0();
extern G6DCSb_6DC_005DB3C0 *DAT_00b207e4_005DB3C0;
template <class T> class A6DC_005DB3C0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A6DC_005DB3C0<U> other; };
	A6DC_005DB3C0() {}
	A6DC_005DB3C0(const A6DC_005DB3C0 &) {}
	template <class U> A6DC_005DB3C0(const A6DC_005DB3C0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) {
		if (DAT_00b207e4_005DB3C0 == 0) {
			G6DCHold_6DC_005DB3C0 loc;
			loc.p = DAT_00b207e4_005DB3C0;
			G6DCSa_6DC_005DB3C0 *s = G6DCGetSrv_8793EC_005DB3C0();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4_005DB3C0 = loc.p;
		}
		return (T *)DAT_00b207e4_005DB3C0->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { DAT_00b207e4_005DB3C0->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A6DC_005DB3C0<T> &, const A6DC_005DB3C0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A6DC_005DB3C0<T> &, const A6DC_005DB3C0<U> &) { return false; }
typedef std::list<u32_005DB3C0, A6DC_005DB3C0<u32_005DB3C0> > UL5DB_005DB3C0;
struct Clr5DB_005DB3C0 { void Clear413e60(); };
struct G170Z_S_005DB3C0 { virtual void a0_005DB3C0(); virtual void a1_005DB3C0(); virtual void a2(); virtual void a3_005DB3C0(); virtual void a4_005DB3C0(); virtual void a5_005DB3C0(); virtual void a6_005DB3C0(); virtual void a7_005DB3C0(); virtual void a8();
    virtual void ReadU32(u32_005DB3C0 *p); };
void __cdecl G170Z_Rd5d9730_005DB3C0(G170Z_S_005DB3C0 *s, u32_005DB3C0 tag, u32_005DB3C0 *out, int z);
#pragma code_seg(".text$005DB3C0")
G170Z_S_005DB3C0 *__cdecl G170Z_005DB3C0_005DB3C0(G170Z_S_005DB3C0 *s, UL5DB_005DB3C0 *l)
{
    u32_005DB3C0 cnt;
    ((Clr5DB_005DB3C0 *)l)->Clear413e60();
    s->ReadU32(&cnt);
    if (cnt < 10000000) {
        while (cnt != 0) {
            cnt--;
            u32_005DB3C0 tmp;
            G170Z_Rd5d9730_005DB3C0(s, 0x26bb767e, &tmp, 0);
            l->push_back(tmp);
        }
    }
    return s;
}
#pragma code_seg()
