#include <hash_map>
// STLport hash_map<unsigned, cSC4BuildingInfo>::operator[] (default ctor zeroes the counters in a loop, last id = -1).
struct cIGZUnknownY { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cSC4BuildingInfo {
    int a[3]; cIGZUnknownY* p; int b[2]; int z[13]; int q; char c; char pad[0xb8 - 0x51]; unsigned int last;
    cSC4BuildingInfo() : p(0), q(0), last(0xffffffff) { for (int i = 0; i < 13; i++) z[i] = 0; c = 0; }
    cSC4BuildingInfo(const cSC4BuildingInfo&);
    ~cSC4BuildingInfo() { if (p) p->Release(); }
};
typedef std::hash_map<unsigned int, cSC4BuildingInfo> InfoMap;
template cSC4BuildingInfo& InfoMap::operator[](const unsigned int&);
// @place 00647BB0 ??A?$hash_map@IUcSC4BuildingInfo@@U?$hash@I@_STL@@U?$equal_to@I@3@V?$allocator@U?$pair@$$CBIUcSC4BuildingInfo@@@_STL@@@3@@_STL@@QAEAAUcSC4BuildingInfo@@ABI@Z
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00647BB0
