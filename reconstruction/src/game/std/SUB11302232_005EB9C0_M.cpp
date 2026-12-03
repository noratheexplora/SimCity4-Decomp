//@@block 005EB9C0
#include <string>
#include <vector>
struct __declspec(novtable) cIGZStr_5EB { virtual bool QueryInterface(unsigned, void**) = 0; };
struct Tr_5EB9C0 : std::char_traits<char> {};
typedef std::basic_string<char, Tr_5EB9C0> Str_5EB9C0;
struct cRZString_5EB9C0 : public cIGZStr_5EB, public Str_5EB9C0 {
  unsigned refCount;
  cRZString_5EB9C0() : refCount(0) {}
  virtual bool QueryInterface(unsigned, void**);
};
template std::vector<cRZString_5EB9C0>::vector(std::vector<cRZString_5EB9C0>::size_type);
// @place 005EB9C0 ??0?$vector@UcRZString_5EB9C0@@V?$allocator@UcRZString_5EB9C0@@@_STL@@@_STL@@QAE@I@Z
// submitted: wave6-c; model claude-opus-5-5
