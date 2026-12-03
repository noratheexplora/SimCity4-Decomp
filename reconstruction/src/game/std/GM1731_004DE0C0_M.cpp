#include <map>
struct G137K_004DE0C0 { signed char a, b; };
struct G137Lt_004DE0C0 {
	bool operator()(const G137K_004DE0C0& x, const G137K_004DE0C0& y) const {
		if (x.b < y.b) return true;
		if (x.b > y.b) return false;
		return x.a < y.a;
	}
};
typedef std::map<G137K_004DE0C0, unsigned, G137Lt_004DE0C0> G137M_004DE0C0;
// @place 004DE0C0 ??A?$map@UG137K_004DE0C0@@IUG137Lt_004DE0C0@@V?$allocator@U?$pair@$$CBUG137K_004DE0C0@@I@_STL@@@_STL@@@_STL@@QAEAAIABUG137K_004DE0C0@@@Z
template unsigned &G137M_004DE0C0::operator[](const G137K_004DE0C0 &);
