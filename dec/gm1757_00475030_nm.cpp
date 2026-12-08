// NM 00475030: real std::list<autoref> + std::find + push_back; remains only f20 load reg (orig eax, ours edx) before G call; fdiff 4 lines (draft 9)
#include <list>
#include <algorithm>
struct Obj_00475030 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
template <class T> class ARC475 {
public:
	ARC475(T *q) : p(q) { if (p) p->AddRef(); }
	ARC475(const ARC475 &o) : p(o.p) { if (p) p->AddRef(); }
	~ARC475() { if (p) p->Release(); }
	operator T *() const { return p; }
	T *p;
};
typedef std::list<ARC475<Obj_00475030> > OL475;
struct Ctx_00475030;
struct L_00475030 { Ctx_00475030 *t; Obj_00475030 *o; };
void FUN_00473bf0();
struct Ctx_00475030 {
	char p[0x20]; unsigned f20; char q[0x1c]; OL475 list;
	void G(unsigned a, void (*fn)(), L_00475030 *l);
	bool F(Obj_00475030 *o);
};
#pragma code_seg(".text$00475030")
bool Ctx_00475030::F(Obj_00475030 *o)
{
    OL475::iterator it = std::find(list.begin(), list.end(), ARC475<Obj_00475030>(o));
    if (it == list.end()) {
        list.push_back(ARC475<Obj_00475030>(o));
        L_00475030 l;
        l.t = this;
        l.o = o;
        G(f20, FUN_00473bf0, &l);
        return true;
    }
    return false;
}
#pragma code_seg()
