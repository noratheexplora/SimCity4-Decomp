//@@block 00545840
#include <list>
#include <stddef.h>
#include <new>
#include <math.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct F4Sa { V4 V1 virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct F4Sb { V1 V1 V1 virtual void *Alloc(int n); virtual void Free(void *p); };
struct F4Hold { F4Sb *p; ~F4Hold(); };
F4Sa *__cdecl F4GetSrv();
extern F4Sb *DAT_00b207e4;
template <class T> class F4A
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef F4A<U> other; };
	F4A() {}
	F4A(const F4A &) {}
	template <class U> F4A(const F4A<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (DAT_00b207e4 == 0) {
			F4Hold loc;
			loc.p = DAT_00b207e4;
			F4Sa *s = F4GetSrv();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e4 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)DAT_00b207e4->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); DAT_00b207e4->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const F4A<T> &, const F4A<U> &) { return true; }
template <class T, class U> inline bool operator!=(const F4A<T> &, const F4A<U> &) { return false; }
struct F4V {
    float x, y, z;
    __forceinline F4V() {}
    __forceinline F4V(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline F4V operator-(const F4V& o) const { return F4V(x - o.x, y - o.y, z - o.z); }
    __forceinline F4V& operator=(const F4V& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct F4Occ {
    V4 V4 virtual void GetPos(F4V *v);
    char p4[0x254 - 4];
    bool b254; char p255[3];
    float f258, f25c, f260;
};
typedef std::list<F4Occ *, F4A<F4Occ *> > F4List;
struct F4Mgr {
    V16 V16 V4 V1 virtual void Query(F4List *l, F4V *mn, F4V *mx, unsigned type, int n);
    V4 V4 V1 V1 virtual void Done(F4List *l);
};
extern F4Mgr *DAT_00b43d0c;
extern float DAT_00b228dc;
struct F4Rand { double Range(double lo, double hi); };
extern F4Rand DAT_00b21d78;
struct F4Self {
    V4 V1 virtual F4Occ *GetSelf();
    char p4[0x268 - 4];
    float timer;
    bool Tick(float *pos, float dt);
    bool Tick(F4V *pos, float dt);
};
#pragma code_seg(".text$00545840")
bool F4Self::Tick(F4V *pos, float dt)
{
    bool found = false;
    timer += dt;
    if (timer >= 500.0f)
    {
        timer = 0.0f;
        F4List lst;
        F4V mn(pos->x - 1.0f, pos->y, pos->z - 1.0f);
        F4V mx(pos->x + 1.0f, pos->y + 2.0f, pos->z + 1.0f);
        F4Occ *self = GetSelf();
        F4Mgr *mgr = DAT_00b43d0c;
        mgr->Query(&lst, &mn, &mx, 0x496e5783, 10);
        for (F4List::iterator it = lst.begin(); it != lst.end(); ++it)
        {
            if (found)
                break;
            F4Occ *o = *it;
            if (o != self)
            {
                F4V v(DAT_00b228dc, DAT_00b228dc, DAT_00b228dc);
                o->GetPos(&v);
                F4V dv = v - *pos;
                float d = dv.Length();
                if (d < 1.0f)
                {
                    if (d < 0.01f)
                    {
                        dv.x = (float)DAT_00b21d78.Range(-0.5, 0.5);
                        dv.z = (float)DAT_00b21d78.Range(-0.5, 0.5);
                        dv.y = 0.0f;
                    }
                    o->b254 = true;
                    o->f258 = dv.x;
                    o->f25c = dv.y;
                    o->f260 = dv.z;
                    found = true;
                }
            }
        }
        mgr->Done(&lst);
    }
    return found;
}
// submitted: wave23-a; model claude-opus-5-5
// fixes-bug: best draft's loop does 'continue' inside a do-while when o == self, skipping n = n->next (infinite loop); the original advances to the next node (je 0x545a7f -> mov ebx,[ebx])
// improves: 00545840
