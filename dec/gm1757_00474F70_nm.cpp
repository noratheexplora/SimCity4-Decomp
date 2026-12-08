// NM 00474F70: real std::list<autoref> + std::find + push_back; remains only f20 load reg (orig eax, ours edx) before G call; fdiff 4 lines (draft 9)
#include <list>
#include <algorithm>
struct Obj_00474F70 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
template <class T> class ARC474 {
public:
	ARC474(T *q) : p(q) { if (p) p->AddRef(); }
	ARC474(const ARC474 &o) : p(o.p) { if (p) p->AddRef(); }
	~ARC474() { if (p) p->Release(); }
	operator T *() const { return p; }
	T *p;
};
typedef std::list<ARC474<Obj_00474F70> > OL474;
struct Ctx_00474F70;
struct L_00474F70 { Ctx_00474F70 *t; Obj_00474F70 *o; };
void FUN_00473bd0();
struct Ctx_00474F70 {
	char p[0x20]; unsigned f20; char q[0x18]; OL474 list;
	void G(unsigned a, void (*fn)(), L_00474F70 *l);
	bool F(Obj_00474F70 *o);
};
#pragma code_seg(".text$00474F70")
bool Ctx_00474F70::F(Obj_00474F70 *o)
{
    OL474::iterator it = std::find(list.begin(), list.end(), ARC474<Obj_00474F70>(o));
    if (it == list.end()) {
        list.push_back(ARC474<Obj_00474F70>(o));
        L_00474F70 l;
        l.t = this;
        l.o = o;
        G(f20, FUN_00473bd0, &l);
        return true;
    }
    return false;
}
#pragma code_seg()
