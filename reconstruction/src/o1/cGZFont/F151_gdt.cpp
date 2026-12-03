// flags: o1
typedef unsigned int u32;
#include <vector>
#include <list>
#include <deque>
#include <map>
#include <utility>
template <class T> struct f151Al : std::allocator<T>
{
	template <class U> struct rebind { typedef f151Al<U> other; };
	f151Al() {}
	f151Al(const f151Al &) {}
	template <class U> f151Al(const std::allocator<U> &) {}
	__declspec(noinline) T *allocate(unsigned int n);
};

struct f151CB4_0 { u32 a[1]; f151CB4_0(const f151CB4_0 &); f151CB4_0(); ~f151CB4_0(); };
inline bool operator==(const f151CB4_0&, const f151CB4_0&){return false;} inline bool operator<(const f151CB4_0&, const f151CB4_0&){return false;}
template class std::vector<f151CB4_0>;
template class std::vector<f151CB4_0, f151Al<f151CB4_0> >;
template class std::list<f151CB4_0>;
template class std::deque<f151CB4_0>;
struct f151CB4_1 { u32 a[1]; f151CB4_1(const f151CB4_1 &); f151CB4_1(); ~f151CB4_1(); };
inline bool operator==(const f151CB4_1&, const f151CB4_1&){return false;} inline bool operator<(const f151CB4_1&, const f151CB4_1&){return false;}
template class std::vector<f151CB4_1>;
template class std::vector<f151CB4_1, f151Al<f151CB4_1> >;
template class std::list<f151CB4_1>;
template class std::deque<f151CB4_1>;
struct f151CC4_0 { u32 a[1]; ~f151CC4_0(); f151CC4_0() {} };
inline bool operator==(const f151CC4_0&, const f151CC4_0&){return false;} inline bool operator<(const f151CC4_0&, const f151CC4_0&){return false;}
template class std::vector<f151CC4_0>;
template class std::vector<f151CC4_0, f151Al<f151CC4_0> >;
template class std::list<f151CC4_0>;
template class std::deque<f151CC4_0>;
struct f151CC4_1 { u32 a[1]; ~f151CC4_1(); f151CC4_1() {} };
inline bool operator==(const f151CC4_1&, const f151CC4_1&){return false;} inline bool operator<(const f151CC4_1&, const f151CC4_1&){return false;}
template class std::vector<f151CC4_1>;
template class std::vector<f151CC4_1, f151Al<f151CC4_1> >;
template class std::list<f151CC4_1>;
template class std::deque<f151CC4_1>;
struct f151CB8_0 { u32 a[2]; f151CB8_0(const f151CB8_0 &); f151CB8_0(); ~f151CB8_0(); };
inline bool operator==(const f151CB8_0&, const f151CB8_0&){return false;} inline bool operator<(const f151CB8_0&, const f151CB8_0&){return false;}
template class std::vector<f151CB8_0>;
template class std::vector<f151CB8_0, f151Al<f151CB8_0> >;
template class std::list<f151CB8_0>;
template class std::deque<f151CB8_0>;
struct f151CB8_1 { u32 a[2]; f151CB8_1(const f151CB8_1 &); f151CB8_1(); ~f151CB8_1(); };
inline bool operator==(const f151CB8_1&, const f151CB8_1&){return false;} inline bool operator<(const f151CB8_1&, const f151CB8_1&){return false;}
template class std::vector<f151CB8_1>;
template class std::vector<f151CB8_1, f151Al<f151CB8_1> >;
template class std::list<f151CB8_1>;
template class std::deque<f151CB8_1>;
struct f151CC8_0 { u32 a[2]; ~f151CC8_0(); f151CC8_0() {} };
inline bool operator==(const f151CC8_0&, const f151CC8_0&){return false;} inline bool operator<(const f151CC8_0&, const f151CC8_0&){return false;}
template class std::vector<f151CC8_0>;
template class std::vector<f151CC8_0, f151Al<f151CC8_0> >;
template class std::list<f151CC8_0>;
template class std::deque<f151CC8_0>;
struct f151CC8_1 { u32 a[2]; ~f151CC8_1(); f151CC8_1() {} };
inline bool operator==(const f151CC8_1&, const f151CC8_1&){return false;} inline bool operator<(const f151CC8_1&, const f151CC8_1&){return false;}
template class std::vector<f151CC8_1>;
template class std::vector<f151CC8_1, f151Al<f151CC8_1> >;
template class std::list<f151CC8_1>;
template class std::deque<f151CC8_1>;
struct f151CB12_0 { u32 a[3]; f151CB12_0(const f151CB12_0 &); f151CB12_0(); ~f151CB12_0(); };
inline bool operator==(const f151CB12_0&, const f151CB12_0&){return false;} inline bool operator<(const f151CB12_0&, const f151CB12_0&){return false;}
template class std::vector<f151CB12_0>;
template class std::vector<f151CB12_0, f151Al<f151CB12_0> >;
template class std::list<f151CB12_0>;
template class std::deque<f151CB12_0>;
struct f151CB12_1 { u32 a[3]; f151CB12_1(const f151CB12_1 &); f151CB12_1(); ~f151CB12_1(); };
inline bool operator==(const f151CB12_1&, const f151CB12_1&){return false;} inline bool operator<(const f151CB12_1&, const f151CB12_1&){return false;}
template class std::vector<f151CB12_1>;
template class std::vector<f151CB12_1, f151Al<f151CB12_1> >;
template class std::list<f151CB12_1>;
template class std::deque<f151CB12_1>;
struct f151CC12_0 { u32 a[3]; ~f151CC12_0(); f151CC12_0() {} };
inline bool operator==(const f151CC12_0&, const f151CC12_0&){return false;} inline bool operator<(const f151CC12_0&, const f151CC12_0&){return false;}
template class std::vector<f151CC12_0>;
template class std::vector<f151CC12_0, f151Al<f151CC12_0> >;
template class std::list<f151CC12_0>;
template class std::deque<f151CC12_0>;
struct f151CC12_1 { u32 a[3]; ~f151CC12_1(); f151CC12_1() {} };
inline bool operator==(const f151CC12_1&, const f151CC12_1&){return false;} inline bool operator<(const f151CC12_1&, const f151CC12_1&){return false;}
template class std::vector<f151CC12_1>;
template class std::vector<f151CC12_1, f151Al<f151CC12_1> >;
template class std::list<f151CC12_1>;
template class std::deque<f151CC12_1>;
struct f151CB16_0 { u32 a[4]; f151CB16_0(const f151CB16_0 &); f151CB16_0(); ~f151CB16_0(); };
inline bool operator==(const f151CB16_0&, const f151CB16_0&){return false;} inline bool operator<(const f151CB16_0&, const f151CB16_0&){return false;}
template class std::vector<f151CB16_0>;
template class std::vector<f151CB16_0, f151Al<f151CB16_0> >;
template class std::list<f151CB16_0>;
template class std::deque<f151CB16_0>;
struct f151CB16_1 { u32 a[4]; f151CB16_1(const f151CB16_1 &); f151CB16_1(); ~f151CB16_1(); };
inline bool operator==(const f151CB16_1&, const f151CB16_1&){return false;} inline bool operator<(const f151CB16_1&, const f151CB16_1&){return false;}
template class std::vector<f151CB16_1>;
template class std::vector<f151CB16_1, f151Al<f151CB16_1> >;
template class std::list<f151CB16_1>;
template class std::deque<f151CB16_1>;
struct f151CC16_0 { u32 a[4]; ~f151CC16_0(); f151CC16_0() {} };
inline bool operator==(const f151CC16_0&, const f151CC16_0&){return false;} inline bool operator<(const f151CC16_0&, const f151CC16_0&){return false;}
template class std::vector<f151CC16_0>;
template class std::vector<f151CC16_0, f151Al<f151CC16_0> >;
template class std::list<f151CC16_0>;
template class std::deque<f151CC16_0>;
struct f151CC16_1 { u32 a[4]; ~f151CC16_1(); f151CC16_1() {} };
inline bool operator==(const f151CC16_1&, const f151CC16_1&){return false;} inline bool operator<(const f151CC16_1&, const f151CC16_1&){return false;}
template class std::vector<f151CC16_1>;
template class std::vector<f151CC16_1, f151Al<f151CC16_1> >;
template class std::list<f151CC16_1>;
template class std::deque<f151CC16_1>;
struct f151CB20_0 { u32 a[5]; f151CB20_0(const f151CB20_0 &); f151CB20_0(); ~f151CB20_0(); };
inline bool operator==(const f151CB20_0&, const f151CB20_0&){return false;} inline bool operator<(const f151CB20_0&, const f151CB20_0&){return false;}
template class std::vector<f151CB20_0>;
template class std::vector<f151CB20_0, f151Al<f151CB20_0> >;
template class std::list<f151CB20_0>;
template class std::deque<f151CB20_0>;
struct f151CB20_1 { u32 a[5]; f151CB20_1(const f151CB20_1 &); f151CB20_1(); ~f151CB20_1(); };
inline bool operator==(const f151CB20_1&, const f151CB20_1&){return false;} inline bool operator<(const f151CB20_1&, const f151CB20_1&){return false;}
template class std::vector<f151CB20_1>;
template class std::vector<f151CB20_1, f151Al<f151CB20_1> >;
template class std::list<f151CB20_1>;
template class std::deque<f151CB20_1>;
struct f151CC20_0 { u32 a[5]; ~f151CC20_0(); f151CC20_0() {} };
inline bool operator==(const f151CC20_0&, const f151CC20_0&){return false;} inline bool operator<(const f151CC20_0&, const f151CC20_0&){return false;}
template class std::vector<f151CC20_0>;
template class std::vector<f151CC20_0, f151Al<f151CC20_0> >;
template class std::list<f151CC20_0>;
template class std::deque<f151CC20_0>;
// @place 0087BA12 ??_Gf151CB4_0@@QAEPAXI@Z
// @place 0089538D ??_Gf151CB4_1@@QAEPAXI@Z
// @place 00898FC0 ??_Gf151CC4_0@@QAEPAXI@Z
// @place 008FBDA1 ??_Gf151CC4_1@@QAEPAXI@Z
// @place 008FF152 ??_Gf151CB8_0@@QAEPAXI@Z
// @place 009010E1 ??_Gf151CB8_1@@QAEPAXI@Z
// @place 0092B4D2 ??_Gf151CC8_0@@QAEPAXI@Z
// @place 0092BCDB ??_Gf151CC8_1@@QAEPAXI@Z
// @place 0092C0C9 ??_Gf151CB12_0@@QAEPAXI@Z
// @place 0092E75D ??_Gf151CB12_1@@QAEPAXI@Z
// @place 00934899 ??_Gf151CC12_0@@QAEPAXI@Z
// @place 00939607 ??_Gf151CC12_1@@QAEPAXI@Z
// @place 00939FA1 ??_Gf151CB16_0@@QAEPAXI@Z
// @place 00940355 ??_Gf151CB16_1@@QAEPAXI@Z
// @place 0096E893 ??_Gf151CC16_0@@QAEPAXI@Z
// @place 009CD6FC ??_Gf151CC16_1@@QAEPAXI@Z
// @place 009CF8AB ??_Gf151CB20_0@@QAEPAXI@Z
// @place 009DAF08 ??_Gf151CB20_1@@QAEPAXI@Z
// @place 009DC527 ??_Gf151CC20_0@@QAEPAXI@Z
