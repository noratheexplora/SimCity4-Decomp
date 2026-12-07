#include <hash_map>
#include <vector>
struct Sec {
    std::vector<unsigned long> v1, v2, v3;
    int x;
    Sec() : x(0) {}
};
template Sec &std::hash_map<unsigned, Sec>::operator[](const unsigned &);
// @place 005BB810 ??A?$hash_map@IUSec@@U?$hash@I@_STL@@U?$equal_to@I@3@V?$allocator@U?$pair@$$CBIUSec@@@_STL@@@3@@_STL@@QAEAAUSec@@ABI@Z
// submitted: wave28-a; model claude-opus-5-5
