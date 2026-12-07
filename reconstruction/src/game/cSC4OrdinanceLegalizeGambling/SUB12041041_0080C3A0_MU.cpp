#include <list>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern "C" void* FUN_0090cf54_0080C3A0(size_t);
extern "C" void FUN_0090cf63_0080C3A0(void*);
template <class T> class GZAlloc_0080C3A0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef GZAlloc_0080C3A0<U> other; };
	GZAlloc_0080C3A0() {}
	GZAlloc_0080C3A0(const GZAlloc_0080C3A0 &) {}
	template <class U> GZAlloc_0080C3A0(const GZAlloc_0080C3A0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)FUN_0090cf54_0080C3A0(n * sizeof(T)); }
	void deallocate(T *p, size_type) { if (p) FUN_0090cf63_0080C3A0(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GZAlloc_0080C3A0<T> &, const GZAlloc_0080C3A0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const GZAlloc_0080C3A0<T> &, const GZAlloc_0080C3A0<U> &) { return false; }

struct ILot_0080C3A0 { V1 virtual void AddRef(); virtual void Release(); V16 V16 V4 V4 V1 V1 V1 virtual int zone(int); };
struct LotRef_0080C3A0 {
    ILot_0080C3A0* p;
    LotRef_0080C3A0(ILot_0080C3A0* x) : p(x) { p->AddRef(); }
    LotRef_0080C3A0(const LotRef_0080C3A0& o) : p(o.p) { p->AddRef(); }
    ~LotRef_0080C3A0() { p->Release(); }
};
typedef std::list<LotRef_0080C3A0, GZAlloc_0080C3A0<LotRef_0080C3A0> > LotList_0080C3A0;
struct Node_0080C3A0 { Node_0080C3A0* next; Node_0080C3A0* prev; ILot_0080C3A0* val; };
struct LotIter_0080C3A0 { Node_0080C3A0* cur; Node_0080C3A0** end; void Release();
    bool Next(ILot_0080C3A0*& o) { if (end && cur != *end) { Node_0080C3A0* c = cur; cur = c->next; o = c->val; return true; } return false; } };
struct ILots_0080C3A0 { V4 V4 V4 V1 V1 V1 virtual LotIter_0080C3A0* iter(); };
struct IBull_0080C3A0 { V4 V1 V1 V1 virtual void s7(int, LotList_0080C3A0*, int, int, int, int, int, int); };
struct Str_0080C3A0 { virtual ~Str_0080C3A0() { if (p) FUN_0090cf63_0080C3A0(p); } char* p; int a, b, c; };
struct Status_0080C3A0 { char flag; short w; Str_0080C3A0 s; Status_0080C3A0(const Status_0080C3A0&); };
struct ICivic_0080C3A0 { V4 V1 V1 virtual const Status_0080C3A0* s6(uint); virtual void s7(uint, Status_0080C3A0*); };
struct IUIThing_0080C3A0 { V4 V1 virtual uint type(); };
struct IUI_0080C3A0 { V16 V4 V4 virtual IUIThing_0080C3A0* cur(); V1 virtual void s26(int); };
extern "C" ILots_0080C3A0* DAT_00b43d08_0080C3A0;
extern "C" IBull_0080C3A0* DAT_00b43d00_0080C3A0;
extern "C" ICivic_0080C3A0* DAT_00b43db4_0080C3A0;
extern "C" IUI_0080C3A0* DAT_00b43dc4_0080C3A0;
struct cOrdGamble_0080C3A0 {
    char FUN_0080ca50_0080C3A0(char);
    char F(char b);
};
//@@block 0080C3A0
#pragma code_seg(".text$0080C3A0")
char cOrdGamble_0080C3A0::F(char b)
{
    char r = FUN_0080ca50_0080C3A0(b);
    if (b == 0 && DAT_00b43d08_0080C3A0) {
        LotIter_0080C3A0* it = DAT_00b43d08_0080C3A0->iter();
        if (it) {
            LotList_0080C3A0 list;
            ILot_0080C3A0* lot;
            while (it->Next(lot)) {
                if (lot->zone(0) == 0x33a0000) {
                    LotRef_0080C3A0 ref(lot);
                    list.push_back(ref);
                }
            }
            it->Release();
            if (!list.empty())
                DAT_00b43d00_0080C3A0->s7(1, &list, 0, 1, 0, 0, 0, 0);
        }
        ICivic_0080C3A0* cv = DAT_00b43db4_0080C3A0;
        if (cv) {
            const Status_0080C3A0* st = cv->s6(0x33a0000);
            if (st) {
                Status_0080C3A0 s(*st);
                s.flag = 1;
                cv->s7(0x33a0000, &s);
            }
        }
        IUIThing_0080C3A0* t = DAT_00b43dc4_0080C3A0->cur();
        if (t && t->type() == 0x88f154fb)
            DAT_00b43dc4_0080C3A0->s26(0);
    }
    return r;
}
#pragma code_seg()
// submitted: wave29-a; model claude-opus-5-5
// fixes-bug: best draft passes a second, never-constructed Status_0080C3A0 object to ICivic_0080C3A0 slot 7 and constructs the copy separately; original copy-constructs one Status_0080C3A0 from the returned pointer, sets flag=1, passes it, destroys it
