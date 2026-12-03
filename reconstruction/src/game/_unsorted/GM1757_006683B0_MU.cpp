//@@block 006683B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#include <list>
struct Key3_006683B0 { int a; int b; int c; Key3_006683B0() : a(0), b(0), c(0) {} };
struct Obj_006683B0 { V1 virtual void AddRef(); virtual void Release(); V4 V4 virtual bool GetKey(Key3_006683B0 *k); };
template <class T> class ARC668_006683B0 {
public:
	ARC668_006683B0(T *q) : p(q) { if (p) p->AddRef(); }
	ARC668_006683B0(const ARC668_006683B0 &o) : p(o.p) { if (p) p->AddRef(); }
	~ARC668_006683B0() { if (p) p->Release(); }
	operator T *() const { return p; }
	T *p;
};
void FUN_006678c0_006683B0(unsigned id);
struct SetRes_006683B0 { void *n; char ok; };
struct KSet_006683B0 { void *hdr; void *Find(Key3_006683B0 *k); void Insert(SetRes_006683B0 *r, Key3_006683B0 *k); };
struct Outer_006683B0 { V4 V4 V4 V1 virtual void Changed(); };
struct Mgr_006683B0 { char pad[0x10]; std::list<ARC668_006683B0<Obj_006683B0> > list; KSet_006683B0 set; bool Add(Obj_006683B0 *o, bool notify); };
#pragma code_seg(".text$006683B0")
bool Mgr_006683B0::Add(Obj_006683B0 *o, bool notify)
{
    Key3_006683B0 k;
    if (o->GetKey(&k)) {
        if (set.Find(&k) == set.hdr) {
            SetRes_006683B0 r;
            set.Insert(&r, &k);
            list.push_back(ARC668_006683B0<Obj_006683B0>(o));
            if (notify) {
                ((Outer_006683B0 *)((char *)this - 0x1c))->Changed();
                FUN_006678c0_006683B0(0x2537f799);
            }
            return true;
        }
    }
    return false;
}
#pragma code_seg()
