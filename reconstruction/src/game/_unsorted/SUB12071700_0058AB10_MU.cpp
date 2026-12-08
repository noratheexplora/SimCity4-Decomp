#include <string>
#include <vector>
#include <hash_map>
extern "C" int __cdecl tolower(int);
char *__cdecl G72_00586AC0_0058AB10(char *f, char *l, char *o, int (__cdecl *fn)(int));
struct G58_D_0058AB10 { virtual void v0_0058AB10(); virtual void Release(); virtual void AddRef(); G58_D_0058AB10(); void Set(const G58_D_0058AB10&); char pad[0x3c]; };
struct G58_Ref_0058AB10 {
    G58_D_0058AB10* p;
    G58_Ref_0058AB10(G58_D_0058AB10* q) : p(q) { if (p) p->AddRef(); }
    G58_Ref_0058AB10(const G58_Ref_0058AB10& o) : p(o.p) { if (p) p->AddRef(); }
    ~G58_Ref_0058AB10() { if (p) p->Release(); }
    G58_Ref_0058AB10& operator=(const G58_Ref_0058AB10& o);
    G58_D_0058AB10* operator->() const { return p; }
};
struct G58_Hash_0058AB10 { size_t operator()(const std::string& s) const; };
struct G58_Mgr_0058AB10 {
    char p0[0x44];
    std::hash_map<std::string, int, G58_Hash_0058AB10> map;   // +0x44
    std::vector<G58_Ref_0058AB10> vec;                         // +0x58
    char p1[0x10c - 0x64];
    std::string str;                                  // +0x10c
    void Add(const char* name, const G58_D_0058AB10& d);
};
#pragma code_seg(".text$0058AB10")
void G58_Mgr_0058AB10::Add(const char* name, const G58_D_0058AB10& d)
{
    str = name;
    G72_00586AC0_0058AB10(str.begin(), str.end(), str.begin(), tolower);
    int idx;
    std::hash_map<std::string, int, G58_Hash_0058AB10>::iterator it = map.find(str);
    if (it == map.end()) {
        idx = vec.size();
        map[str] = idx;
        vec.push_back(G58_Ref_0058AB10(new G58_D_0058AB10));
    } else {
        idx = (*it).second;
    }
    vec[idx]->Set(d);
}
#pragma code_seg()
// submitted: c1-a; model claude-opus-5-5
