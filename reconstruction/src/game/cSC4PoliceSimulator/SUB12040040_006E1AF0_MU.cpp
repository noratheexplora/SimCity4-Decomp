//@@block 006E1AF0
#include <list>
#include <algorithm>
#include <stddef.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> class g868g_A_006E1AF0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef g868g_A_006E1AF0<U> other; };
	g868g_A_006E1AF0() {}
	g868g_A_006E1AF0(const g868g_A_006E1AF0 &) {}
	template <class U> g868g_A_006E1AF0(const g868g_A_006E1AF0<U> &) {}
	T *allocate(size_type n, const void * = 0);
	void deallocate(T *p, size_type);
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const g868g_A_006E1AF0<T> &, const g868g_A_006E1AF0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const g868g_A_006E1AF0<T> &, const g868g_A_006E1AF0<U> &) { return false; }
struct g868g_Occ_006E1AF0 { virtual void a0_006E1AF0(); virtual void AddRef(); };
struct g868g_Rng_006E1AF0 { double Uniform(double lo, double hi); };
struct g868g_Msg_006E1AF0 { virtual void a0_006E1AF0(); virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned t); V4 V1 V1 virtual void SetSrc(void* p); V16 V4 virtual void SetOcc(g868g_Occ_006E1AF0* o);
    g868g_Msg_006E1AF0(); void *operator new(size_t n); char pad[0x28]; };
struct g868g_Disp_006E1AF0 { V4 virtual void Post(g868g_Msg_006E1AF0* m, int z); };
void __cdecl g868g_free_006E1AF0(void* p);
struct g868g_Str_006E1AF0 { void* vt; char* s; char* f; char* e; int x10; g868g_Str_006E1AF0(const char* p); __forceinline ~g868g_Str_006E1AF0() { vt = (void*)0xa80810; if (s) g868g_free_006E1AF0(s); } };
struct g868g_Rep_006E1AF0 { V4 V4 V1 V1 virtual void Report(g868g_Str_006E1AF0* s, g868g_Occ_006E1AF0* o, int z); };
struct g868g_App_006E1AF0 { V16 V16 V4 V4 V4 V1 V1 V1 virtual g868g_Rep_006E1AF0* Get47(); };
extern g868g_App_006E1AF0* g868g_app_006E1AF0;
extern const char* g868g_name_006E1AF0;
inline int g868g_Round_006E1AF0(float f) { float t = f + 12582912.0f; return *(int*)&t - 0x4b400000; }
typedef std::list<g868g_Occ_006E1AF0 *, g868g_A_006E1AF0<g868g_Occ_006E1AF0 *> > g868g_List_006E1AF0;
struct g868g_Pol_006E1AF0 {
  V16 V4 V4 V4 virtual int Pop_006E1AF0(g868g_Occ_006E1AF0* o);
  V4 virtual bool Valid(g868g_Occ_006E1AF0* o);
  char pad[0x18 - 4]; g868g_Rng_006E1AF0 rng; char pad1[0x70 - 0x19]; g868g_Disp_006E1AF0* disp; char pad2[0xe0 - 0x74]; int crim;
  char pad3[0x158 - 0xe4]; float lo; float hi; int x160; g868g_List_006E1AF0 jail;
  void Recalc_006E1AF0();
  bool BeginJailbreak(g868g_Occ_006E1AF0* o);
};
#pragma code_seg(".text$006E1AF0")
bool g868g_Pol_006E1AF0::BeginJailbreak(g868g_Occ_006E1AF0* o)
{
    if (o && Valid(o))
    {
        g868g_List_006E1AF0::iterator it = jail.begin();
        while (it != jail.end() && !(o == *it))
            ++it;
        if (it == jail.end())
        {
            jail.push_back(o);
            o->AddRef();
            float l = lo, h = hi;
            float r = (float)rng.Uniform(l, h);
            int n = g868g_Round_006E1AF0(Pop_006E1AF0(o) * r);
            if (n != 0)
            {
                crim -= n;
                if (crim < 0)
                    crim = 0;
                Recalc_006E1AF0();
            }
            g868g_Msg_006E1AF0* m = new g868g_Msg_006E1AF0;
            if (m)
                m->AddRef();
            m->SetType(0x2a614891);
            m->SetSrc(this);
            m->SetOcc(o);
            disp->Post(m, 0);
            g868g_Rep_006E1AF0* rp = g868g_app_006E1AF0->Get47();
            if (rp)
            {
                g868g_Str_006E1AF0 s(g868g_name_006E1AF0);
                rp->Report(&s, o, 0);
            }
            m->Release();
            return true;
        }
    }
    return false;
}
// submitted: wave22-a; model claude-opus-5-5
