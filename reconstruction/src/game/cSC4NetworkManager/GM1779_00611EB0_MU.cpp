//@@block 00611EB0
#include <vector>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct I { V1 V1 virtual void Release(); };
struct Disp_00611EB0 { V4 V1 V1 virtual void Unreg(void*, unsigned); };
#include <stddef.h>
#include <new>
typedef unsigned int u32_00611EB0;
struct GSa_EB0_00611EB0 { virtual void s0_00611EB0(); virtual void s1(); virtual void s2(); virtual void s3_00611EB0(); virtual void s4_00611EB0();
    virtual int Create(u32_00611EB0 clsid, u32_00611EB0 iid, void *out); };
struct GSb_EB0_00611EB0 { virtual void s0_00611EB0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct GHold_EB0_00611EB0 { GSb_EB0_00611EB0 *p; ~GHold_EB0_00611EB0(); };
GSa_EB0_00611EB0 *__cdecl GGetSrv_8793EC_00611EB0();
extern GSb_EB0_00611EB0 *DAT_00b45238_00611EB0;
inline GSb_EB0_00611EB0 *GSrv_EB0_00611EB0() {
    if (DAT_00b45238_00611EB0 == 0) {
        GHold_EB0_00611EB0 loc;
        loc.p = DAT_00b45238_00611EB0;
        GSa_EB0_00611EB0 *s = GGetSrv_8793EC_00611EB0();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b45238_00611EB0 = loc.p;
    }
    return DAT_00b45238_00611EB0;
}
template <class T> class AEB0_00611EB0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef AEB0_00611EB0<U> other; };
	AEB0_00611EB0() {}
	AEB0_00611EB0(const AEB0_00611EB0 &) {}
	template <class U> AEB0_00611EB0(const AEB0_00611EB0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)GSrv_EB0_00611EB0()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { GSrv_EB0_00611EB0()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const AEB0_00611EB0<T> &, const AEB0_00611EB0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const AEB0_00611EB0<T> &, const AEB0_00611EB0<U> &) { return false; }
typedef std::list<I*, AEB0_00611EB0<I*> > LEB0_00611EB0;
extern "C" void FUN_00610880_00611EB0(void*, void*, void*);
extern Disp_00611EB0* g_b43ccc_00611EB0;
struct NM_00611EB0 {
	char p0[0x10]; char f10; char p11[0x13]; std::vector<I*> v; char p30[0x48]; LEB0_00611EB0 f78; char p7c[0xc]; char f88[0x34]; char fbc[4];
	bool Shutdown();
};
#pragma code_seg(".text$00611EB0")
bool NM_00611EB0::Shutdown()
{
    if (f10)
    {
        f10 = 0;
        for (std::vector<I*>::iterator i = v.begin(), e = v.end(); i != e; ++i)
            (*i)->Release();
        v.clear();
        for (LEB0_00611EB0::iterator j = f78.begin(), le = f78.end(); j != le; ++j)
            (*j)->Release();
        f78.clear();
        I* z = 0;
        FUN_00610880_00611EB0(f88, fbc, &z);
        Disp_00611EB0* d = g_b43ccc_00611EB0;
        if (d)
        {
            void* t = (char*)this + 4;
            d->Unreg(t, 0xa6b79602);
            d->Unreg(t, 0x278e6003);
            d->Unreg(t, 0xea3b0af1);
            d->Unreg(t, 0x6a3b0afd);
            d->Unreg(t, 0x6ab97795);
            d->Unreg(t, 0x26d31ec1);
            d->Unreg(t, 0x26d31ec2);
            d->Unreg(t, 0x99ef1142);
            d->Unreg(t, 0x99ef1143);
            d->Unreg(t, 0xc9da96e8);
            d->Unreg(t, 0xc9da96e9);
        }
    }
    return true;
}
#pragma code_seg()
