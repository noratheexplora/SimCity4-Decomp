#include <string>
struct __declspec(novtable) ZIS_00822DF0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class G1017c_RS : public ZIS_00822DF0, public std::string {
public:
    virtual ~G1017c_RS() {}
    unsigned refCount;
};
struct G1017c_URL { char pad[0x6c]; G1017c_RS f6c; G1017c_RS f80; G1017c_RS f94; G1017c_RS fa8; bool ParseFTP(G1017c_RS* path); };
#pragma code_seg(".text$00822DF0")
bool G1017c_URL::ParseFTP(G1017c_RS* path)
{
    f6c.erase();
    f80.erase();
    f94.erase();
    fa8.erase();
    if (path->size() == 0) {
        static_cast<std::string&>(*path) = std::string(1, '/');
    } else {
        unsigned pos = path->find(';');
        if (pos < path->size()) {
            f6c.assign(path->begin(), path->begin() + pos);
            f80.assign(path->begin() + pos, path->begin() + pos + (path->size() - pos));
        } else {
            static_cast<std::string&>(f6c) = *static_cast<std::string*>(path);
        }
    }
    path->erase();
    return true;
}
#pragma code_seg()
// submitted: draft7-b; model claude-opus-5-5
// improves: 00822DF0
