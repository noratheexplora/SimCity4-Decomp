#include <hash_map>
struct VA63 { int* b; int* e; int* c; VA63() { b = 0; e = 0; c = 0; } VA63(const VA63&); ~VA63() { if (b) operator delete(b); } };
struct VB63 { int* b; int* e; int* c; VB63() { b = 0; e = 0; c = 0; } VB63(const VB63&); ~VB63() { if (b) operator delete(b); } };
struct T63 { VA63 a; VB63 b; };
typedef std::hash_map<unsigned, T63> HM63;
#pragma code_seg(".text$0063E400")
template T63 &HM63::operator[](const unsigned &);
#pragma code_seg()
// @place 0063E400 ??A?$hash_map@IUT63@@U?$hash@I@_STL@@U?$equal_to@I@3@V?$allocator@U?$pair@$$CBIUT63@@@_STL@@@3@@_STL@@QAEAAUT63@@ABI@Z
