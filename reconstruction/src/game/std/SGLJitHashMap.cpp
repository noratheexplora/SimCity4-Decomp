// @place 008EBB70 ?resize@?$hashtable@U?$pair@$$CB_KUsMapped@@@_STL@@_KUsHash64@@U?$_Select1st@U?$pair@$$CB_KUsMapped@@@_STL@@@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@2@@_STL@@QAEXI@Z
// @place 008EBAC0 ?_M_skip_to_next@?$_Hashtable_iterator@U?$pair@$$CB_KUsMapped@@@_STL@@_KUsHash64@@U?$_Select1st@U?$pair@$$CB_KUsMapped@@@_STL@@@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@2@@_STL@@QAEPAU?$_Hashtable_node@U?$pair@$$CB_KUsMapped@@@_STL@@@2@XZ
// @place 008EB8D0 ?_M_find@?$hashtable@U?$pair@$$CB_KUsMapped@@@_STL@@_KUsHash64@@U?$_Select1st@U?$pair@$$CB_KUsMapped@@@_STL@@@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@2@@_STL@@ABEPAU?$_Hashtable_node@U?$pair@$$CB_KUsMapped@@@_STL@@@2@AB_K@Z
// @place 008EB920 ?insert_unique_noresize@?$hashtable@U?$pair@$$CB_KUsMapped@@@_STL@@_KUsHash64@@U?$_Select1st@U?$pair@$$CB_KUsMapped@@@_STL@@@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@U?$pair@$$CB_KUsMapped@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CB_KUsMapped@@@_STL@@@2@_KUsHash64@@U?$_Select1st@U?$pair@$$CB_KUsMapped@@@_STL@@@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CB_KUsMapped@@@2@@Z
// @place 008EB9E0 ?erase@?$hashtable@U?$pair@$$CB_KUsMapped@@@_STL@@_KUsHash64@@U?$_Select1st@U?$pair@$$CB_KUsMapped@@@_STL@@@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@2@@_STL@@QAEXABU?$_Ht_iterator@U?$pair@$$CB_KUsMapped@@@_STL@@U?$_Const_traits@U?$pair@$$CB_KUsMapped@@@_STL@@@2@_KUsHash64@@U?$_Select1st@U?$pair@$$CB_KUsMapped@@@_STL@@@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@2@@2@@Z
// @place 008EBA60 ?clear@?$hashtable@U?$pair@$$CB_KUsMapped@@@_STL@@_KUsHash64@@U?$_Select1st@U?$pair@$$CB_KUsMapped@@@_STL@@@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KUsMapped@@@_STL@@@2@@_STL@@QAEXXZ
// hash_map keyed by a 64-bit id whose hash is low + high (names inferred); the original's
// out-of-line hashtable members live at 0x008EB800-0x008EBB00.
#include <hash_map>
typedef unsigned int u32;
typedef unsigned __int64 u64;

struct sMapped { u32 a, b, c; };
struct sHash64
{
	unsigned int operator()(u64 k) const { return (u32)(k >> 32) + (u32)k; }
};
typedef std::hash_map<u64, sMapped, sHash64> sMap;

// (members instantiated through an explicitly instantiated class template:
// select-any COMDATs, so the build drops what nothing places)
template <int N> struct cHashAnchor
{
	sMap map;
	sMapped *Find(u64 k) { sMap::iterator it = map.find(k); return it == map.end() ? 0 : &it->second; }
	bool Add(u64 k, const sMapped &v) { return map.insert(std::make_pair(k, v)).second; }
	void Remove(u64 k) { map.erase(k); }
	void Reset() { map.clear(); }
	void RemoveIt(sMap::iterator it) { map.erase(it); }
	sMap::iterator NextIt(sMap::iterator it) { ++it; return it; }
};
template struct cHashAnchor<0>;


// gm239_fam: hash_map::resize instances that need this file vector ctor
// @place 004F0940 ?resize@?$hashtable@U?$pair@$$CBIH@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIH@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIH@_STL@@@2@@_STL@@QAEXI@Z
// @place 0063C290 ?resize@?$hashtable@U?$pair@$$CBUG239K2@@H@_STL@@UG239K2@@UG239H63C2@@U?$_Select1st@U?$pair@$$CBUG239K2@@H@_STL@@@2@U?$equal_to@UG239K2@@@2@V?$allocator@U?$pair@$$CBUG239K2@@H@_STL@@@2@@_STL@@QAEXI@Z
// @place 0051CE70 ?resize@?$hashtable@U?$pair@$$CBEH@_STL@@EUG239H51C@@U?$_Select1st@U?$pair@$$CBEH@_STL@@@2@U?$equal_to@E@2@V?$allocator@U?$pair@$$CBEH@_STL@@@2@@_STL@@QAEXI@Z
// @place 00448250 ?resize@?$hashtable@U?$pair@$$CBIH@_STL@@IUG239H448@@U?$_Select1st@U?$pair@$$CBIH@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIH@_STL@@@2@@_STL@@QAEXI@Z
// @place 00526510 ?resize@?$hashtable@U?$pair@$$CBUG239K16@@H@_STL@@UG239K16@@UG239H526@@U?$_Select1st@U?$pair@$$CBUG239K16@@H@_STL@@@2@U?$equal_to@UG239K16@@@2@V?$allocator@U?$pair@$$CBUG239K16@@H@_STL@@@2@@_STL@@QAEXI@Z
// @place 0058F3C0 ?resize@?$hashtable@U?$pair@$$CBUG239K2@@H@_STL@@UG239K2@@UG239H58F@@U?$_Select1st@U?$pair@$$CBUG239K2@@H@_STL@@@2@U?$equal_to@UG239K2@@@2@V?$allocator@U?$pair@$$CBUG239K2@@H@_STL@@@2@@_STL@@QAEXI@Z
// @place 0063C380 ?resize@?$hashtable@U?$pair@$$CBUG239K2@@H@_STL@@UG239K2@@UG239H63C@@U?$_Select1st@U?$pair@$$CBUG239K2@@H@_STL@@@2@U?$equal_to@UG239K2@@@2@V?$allocator@U?$pair@$$CBUG239K2@@H@_STL@@@2@@_STL@@QAEXI@Z
// @place 00696540 ?resize@?$hashtable@U?$pair@$$CBUG239K2@@H@_STL@@UG239K2@@UG239H696@@U?$_Select1st@U?$pair@$$CBUG239K2@@H@_STL@@@2@U?$equal_to@UG239K2@@@2@V?$allocator@U?$pair@$$CBUG239K2@@H@_STL@@@2@@_STL@@QAEXI@Z
// @place 00710DD0 ?resize@?$hashtable@U?$pair@$$CBGH@_STL@@GUG239H710@@U?$_Select1st@U?$pair@$$CBGH@_STL@@@2@U?$equal_to@G@2@V?$allocator@U?$pair@$$CBGH@_STL@@@2@@_STL@@QAEXI@Z
#include <hash_map>
typedef unsigned int u32;
typedef unsigned short u16;
struct G239K16 { u16 lo, hi; bool operator==(const G239K16&o) const { return lo==o.lo && hi==o.hi; } };
struct G239K2 { u32 a, b; bool operator==(const G239K2&o) const { return a==o.a && b==o.b; } };
struct G239H448 { u32 operator()(u32 k) const { return k >> 2; } };
struct G239H526 { u32 operator()(const G239K16& k) const { return ((u32)k.hi << 16) | k.lo; } };
struct G239H58F { u32 operator()(const G239K2& k) const { return k.a ^ k.b; } };
struct G239H63C { u32 operator()(const G239K2& k) const { return k.b + k.a * 2; } };
struct G239H696 { u32 operator()(const G239K2& k) const { return k.b; } };
struct G239H710 { u32 operator()(u16 k) const { return k; } };
template <int N, class K, class H> struct G239A { std::hash_map<K, int, H> m; void R(unsigned n) { m.resize(n); } };
template struct G239A<1, u32, G239H448>;
template struct G239A<2, G239K16, G239H526>;
template struct G239A<3, G239K2, G239H58F>;
template struct G239A<4, G239K2, G239H63C>;
template struct G239A<5, G239K2, G239H696>;
template struct G239A<6, u16, G239H710>;
struct G239H63C2 { u32 operator()(const G239K2& k) const { return 0; } };
struct G239H51C { u32 operator()(unsigned char k) const { return k; } };
template struct G239A<7, G239K2, G239H63C2>;
template struct G239A<8, unsigned char, G239H51C>;
template struct G239A<0, u32, std::hash<u32> >;

// gm257
// @place 004A4830 ?resize@?$hashtable@U?$pair@$$CBUG257K2@@H@_STL@@UG257K2@@UG257H4A4@@U?$_Select1st@U?$pair@$$CBUG257K2@@H@_STL@@@2@U?$equal_to@UG257K2@@@2@V?$allocator@U?$pair@$$CBUG257K2@@H@_STL@@@2@@_STL@@QAEXI@Z
#include <hash_map>
typedef unsigned int u32;
struct G257K2 { u32 a, b; bool operator==(const G257K2&o) const { return a==o.a && b==o.b; } };
struct G257H4A4 { u32 operator()(const G257K2& k) const { return ((k.a & 0xf) << 4) | (k.b & 0xf); } };
template <int N, class K, class H> struct G257A_4A4 { std::hash_map<K, int, H> m; void R(unsigned n) { m.resize(n); } };
template struct G257A_4A4<1, G257K2, G257H4A4>;

// @place 00696940 ?resize@?$hashtable@U?$pair@$$CBUG257K4@@H@_STL@@UG257K4@@UG257H696@@U?$_Select1st@U?$pair@$$CBUG257K4@@H@_STL@@@2@U?$equal_to@UG257K4@@@2@V?$allocator@U?$pair@$$CBUG257K4@@H@_STL@@@2@@_STL@@QAEXI@Z
#include <hash_map>
typedef unsigned int u32;
struct G257K4 { u32 a, b, c; unsigned char d; bool operator==(const G257K4&o) const { return a==o.a && b==o.b && c==o.c && d==o.d; } };
struct G257H696 { u32 operator()(const G257K4& k) const { return (((((k.a << 6) | (k.b & 0x3f)) << 6) | (k.c & 0x3f)) << 4) | (k.d & 0xf); } };
template <int N, class K, class H> struct G257A_696 { std::hash_map<K, int, H> m; void R(unsigned n) { m.resize(n); } };
template struct G257A_696<1, G257K4, G257H696>;
