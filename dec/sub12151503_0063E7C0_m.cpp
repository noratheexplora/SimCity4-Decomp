#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include <hash_map>
struct cRZString_0063E7C0 : public std::string {
  virtual ~cRZString_0063E7C0() {}
  unsigned refCount;
  cRZString_0063E7C0(const cRZString_0063E7C0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0063E7C0(): refCount(0) {}
  bool operator==(const cRZString_0063E7C0 &o) const;
};
struct H_0063E7C0 { size_t operator()(const cRZString_0063E7C0 &s) const; };
struct M_0063E7C0 { int x[3]; M_0063E7C0(const M_0063E7C0 &o); };
struct N_0063E7C0 { int x[3]; N_0063E7C0(const N_0063E7C0 &o); };
struct P_0063E7C0 { M_0063E7C0 m; N_0063E7C0 n; };
typedef std::pair<const cRZString_0063E7C0, P_0063E7C0> V63E;
typedef std::hashtable<V63E, cRZString_0063E7C0, H_0063E7C0, std::_Select1st<V63E>, std::equal_to<cRZString_0063E7C0>, std::allocator<V63E> > HT63E;
template void HT63E::_M_copy_from(const HT63E &);
// @place 0063E7C0 ?_M_copy_from@?$hashtable@U?$pair@$$CBUcRZString_0063E7C0@@UP_0063E7C0@@@_STL@@UcRZString_0063E7C0@@UH_0063E7C0@@U?$_Select1st@U?$pair@$$CBUcRZString_0063E7C0@@UP_0063E7C0@@@_STL@@@2@U?$equal_to@UcRZString_0063E7C0@@@2@V?$allocator@U?$pair@$$CBUcRZString_0063E7C0@@UP_0063E7C0@@@_STL@@@2@@_STL@@AAEXABV12@@Z
// submitted: ploppable-llama; model Sonnet 5.5
