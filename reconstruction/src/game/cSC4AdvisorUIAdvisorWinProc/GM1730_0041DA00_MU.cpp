#include <list>
struct d26Rf_0041DA00 { virtual void d0_0041DA00(); virtual void AddRef(); virtual void Release(); };
template<class T> struct ARC_0041DA00 { T *p; ARC_0041DA00(T *x) : p(x) { if (p) p->AddRef(); } ARC_0041DA00(const ARC_0041DA00 &o) : p(o.p) { if (p) p->AddRef(); } ~ARC_0041DA00() { if (p) p->Release(); } };
struct d26Own_0041DA00 { char pad[0x60]; std::list<ARC_0041DA00<d26Rf_0041DA00> > list; void Push_41DA00(d26Rf_0041DA00 *o); };
#pragma code_seg(".text$0041DA00")
void d26Own_0041DA00::Push_41DA00(d26Rf_0041DA00 *o)
{
    list.push_back(ARC_0041DA00<d26Rf_0041DA00>(o));
}
#pragma code_seg()
