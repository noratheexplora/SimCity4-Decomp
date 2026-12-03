// flags: o1
// STLport tree instances of the sound/persist cluster (names inferred).
#include <map>
#include <set>
#include <vector>
#include <utility>

typedef unsigned int u32;
class cIGZUnknown
{
public:
	virtual bool QueryInterface(u32 iid, void **out) = 0;
	virtual u32 AddRef() = 0;
	virtual u32 Release() = 0;
};

template <int K> struct L { bool operator()(u32 a, u32 b) const { return a < b; } };

template <class T, int K> class RC
{
public:
	RC() : p(0) {}
	RC(T *q) : p(q) { if (p) p->AddRef(); }
	RC(const RC &o) : p(o.p) { if (p) p->AddRef(); }
	~RC() { if (p) p->Release(); }
	RC &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q) q->AddRef();
			p = q;
			if (old) old->Release();
		}
		return *this;
	}
	T *p;
};

template class std::map<u32, RC<cIGZUnknown, 1>, L<1> >;
template class std::map<u32, RC<cIGZUnknown, 2>, L<2> >;
template class std::map<u32, RC<cIGZUnknown, 3>, L<3> >;
template class std::map<u32, RC<cIGZUnknown, 4>, L<4> >;
template class std::map<u32, RC<cIGZUnknown, 5>, L<5> >;
template class std::map<u32, RC<cIGZUnknown, 6>, L<6> >;
template class std::set<u32, L<1> >;
template class std::set<u32, L<2> >;
template class std::set<u32, L<3> >;
template class std::set<u32, L<4> >;
template class std::set<u32, L<5> >;
template class std::set<u32, L<6> >;
template class std::set<u32, L<7> >;
template class std::set<u32, L<8> >;
template class std::map<u32, u32, L<1> >;
template class std::map<u32, u32, L<2> >;
template class std::map<u32, u32, L<3> >;
template class std::map<u32, u32, L<4> >;
// @place 00969110 ??1?$_Rb_tree@IU?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@@2@U?$L@$00@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@@2@@_STL@@QAE@XZ
// @place 00968D5F ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@@2@U?$L@$00@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@@2@@_STL@@QAEXXZ
// @place 00968C7F ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@@2@U?$L@$00@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@@2@@Z
// @place 00969638 ??1?$_Rb_tree@IU?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@@2@U?$L@$01@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0096913D ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@@2@U?$L@$01@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@@2@@_STL@@QAEXXZ
// @place 00968EA1 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@@2@U?$L@$01@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$01@@@_STL@@@2@@Z
// @place 0096A305 ??1?$_Rb_tree@IU?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@@2@U?$L@$02@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0096A20A ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@@2@U?$L@$02@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0096A1D3 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@@2@U?$L@$02@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$02@@@_STL@@@2@@Z
// @place 0096A580 ??1?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$03@@V?$allocator@I@2@@_STL@@QAE@XZ
// @place 0096A516 ?clear@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$03@@V?$allocator@I@2@@_STL@@QAEXXZ
// @place 0096A4CA ?_M_erase@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$03@@V?$allocator@I@2@@_STL@@AAEXPAU?$_Rb_tree_node@I@2@@Z
// @place 0096F0FF ??1?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$04@@V?$allocator@I@2@@_STL@@QAE@XZ
// @place 0096ED6A ?clear@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$04@@V?$allocator@I@2@@_STL@@QAEXXZ
// @place 0096EAC8 ?_M_erase@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$04@@V?$allocator@I@2@@_STL@@AAEXPAU?$_Rb_tree_node@I@2@@Z
// @place 0096F116 ??1?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$05@@V?$allocator@I@2@@_STL@@QAE@XZ
// @place 0096ED93 ?clear@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$05@@V?$allocator@I@2@@_STL@@QAEXXZ
// @place 0096EAF5 ?_M_erase@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$05@@V?$allocator@I@2@@_STL@@AAEXPAU?$_Rb_tree_node@I@2@@Z
// @place 0096982E ??A?$map@IV?$RC@VcIGZUnknown@@$00@@U?$L@$00@@V?$allocator@U?$pair@$$CBIV?$RC@VcIGZUnknown@@$00@@@_STL@@@_STL@@@_STL@@QAEAAV?$RC@VcIGZUnknown@@$00@@ABI@Z
// @place 0096F57B ??0?$set@IU?$L@$06@@V?$allocator@I@_STL@@@_STL@@QAE@XZ
