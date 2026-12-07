#include <list>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int u32_00492530;
struct GzSa_00492530 { V4 V1 virtual int Create(u32_00492530 clsid, u32_00492530 iid, void *out); };
struct GzSb_00492530 { V1 V1 V1 virtual void *Alloc(int n); virtual void Free(void *p); };
struct GzHold_00492530 { GzSb_00492530 *p; ~GzHold_00492530(); };
GzSa_00492530 *__cdecl RZGetFramework();
extern GzSb_00492530 *g_b207e4_00492530;
template <class T> class GzAlloc_00492530
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef GzAlloc_00492530<U> other; };
	GzAlloc_00492530() {}
	GzAlloc_00492530(const GzAlloc_00492530 &) {}
	template <class U> GzAlloc_00492530(const GzAlloc_00492530<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (g_b207e4_00492530 == 0) {
			GzHold_00492530 loc;
			loc.p = g_b207e4_00492530;
			GzSa_00492530 *s = RZGetFramework();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			g_b207e4_00492530 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)g_b207e4_00492530->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); g_b207e4_00492530->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GzAlloc_00492530<T> &, const GzAlloc_00492530<U> &) { return true; }
template <class T, class U> inline bool operator!=(const GzAlloc_00492530<T> &, const GzAlloc_00492530<U> &) { return false; }

struct Model7b_00492530 { V1 V1 V1 virtual int Loaded(); V4 V1 V1 V1 virtual void Unload(); virtual int Zoom(); V1 virtual int Rot(); };
struct Occ7b_00492530 { V1 V1 virtual void Release(); V16 virtual Model7b_00492530* GetModel(); };
typedef std::list<Occ7b_00492530 *, GzAlloc_00492530<Occ7b_00492530 *> > OccList_00492530;
struct Pt7b_00492530 { int x, y; };
struct Rect7b_00492530 { Pt7b_00492530 a, b; };
class cFileVersionInfo_00492530 { public: cFileVersionInfo_00492530(); virtual ~cFileVersionInfo_00492530(); bool GetPhysicalMemoryMB(u32_00492530 *total, u32_00492530 *avail); char pad[0x1c]; };
struct Grid7b_00492530 { V16 V16 V4 V4 virtual void Query(OccList_00492530*, Pt7b_00492530*, Pt7b_00492530*, int, int); };
struct Sub7b_00492530 { V16 V16 V4 V4 V1 V1 V1 virtual void Update(); };
struct Maker7b_00492530 {
    char pad0[0x10];
    Sub7b_00492530* m10;
    char pad14[0x54 - 0x14];
    Grid7b_00492530* m54;
    int pad58;
    int m5c;
    char pad60[0x8c - 0x60];
    int m8c;
    char pad90[0xb0 - 0x90];
    int mb0;
    int mb4;
    char padb8[0xc2 - 0xb8];
    char fc2;
    void Exclude(int*, Rect7b_00492530*);
    void Unload();
};
#pragma code_seg(".text$00492530")
void Maker7b_00492530::Unload()
{
    OccList_00492530 list;
    if (fc2) {
        cFileVersionInfo_00492530 ver;
        u32_00492530 total = 0, avail = 0;
        if (ver.GetPhysicalMemoryMB(&total, &avail) && avail > 0x20)
            fc2 = 0;
    }
    if (!fc2)
        return;
    fc2 = 0;
    {
    Rect7b_00492530 rects[4];
    Exclude(&m8c, rects);
    for (int i = 0; i < 4; i++) {
        Rect7b_00492530 &r = rects[i];
        Pt7b_00492530 &b = r.b;
        int x1 = b.x, x0 = r.a.x;
        int y1, y0;
        if (x0 <= x1 && (y1 = b.y, y0 = r.a.y, y0 <= y1)) {
            Pt7b_00492530 lo, hi;
            hi.y = y1;
            lo.y = y0;
            lo.x = x0;
            hi.x = x1;
            m54->Query(&list, &lo, &hi, m5c, -1);
            OccList_00492530::iterator e = list.end();
            for (OccList_00492530::iterator it = list.begin(); it != e; ++it) {
                Occ7b_00492530 *o = *it;
                Model7b_00492530 *m = o->GetModel();
                if (m && m->Loaded()) {
                    if (m->Zoom() != mb0 || m->Rot() != mb4)
                        m->Unload();
                }
                o->Release();
            }
            list.clear();
        }
    }
    }
    if (m10)
        m10->Update();
}
#pragma code_seg()
// submitted: draft8-a; model claude-opus-5-5
