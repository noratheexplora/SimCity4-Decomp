#include <string.h>
#pragma intrinsic(memcmp, strlen)
#include <vector>
#include <list>
//@@block 00643330
struct Tag_643330 { Tag_643330() {} };
struct Str_643330 {
    char *b; char *e; char *cap;
    void InitRange(const char *f, const char *l, const Tag_643330 &t);
    ~Str_643330() { if (b) operator delete(b); }
    __forceinline bool operator==(const char *p) const {
        unsigned n = strlen(p);
        return (unsigned)(e - b) == n && memcmp(b, p, n) == 0;
    }
};
struct __declspec(novtable) ZIS_643330 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct SB_643330 : Str_643330 {
    SB_643330(const Str_643330 &o) { b = 0; e = 0; cap = 0; InitRange(o.b, o.e, Tag_643330()); }
};
class RZS_643330 : public ZIS_643330, public SB_643330 {
public:
    RZS_643330(const Str_643330 &o) : SB_643330(o), refCount(0) {}
    virtual ~RZS_643330() {}
    unsigned refCount;
};
struct Scope_643330 {
    int hash;
    Str_643330 buckets;
    int count;
    void Clear();
    int Find(const RZS_643330 &k);
    __forceinline ~Scope_643330() { Clear(); }
};
struct ScopeList_643330 : std::list<Scope_643330> {
    __forceinline void PopBack() {
        _Node *n = (_Node *)this->_M_node._M_data->_M_prev;
        std::_List_node_base *nx = n->_M_next, *pv = n->_M_prev;
        pv->_M_next = nx; nx->_M_prev = pv;
        n->_M_data.~Scope_643330();
        operator delete(n);
    }
};
struct Rec_643330 { int id; char pad[0x178 - 4]; };
struct Parser_643330 {
    char pad0[8];
    char *cur;
    char *end;
    int pad10;
    Str_643330 token;
    int id;
    int pad24;
    std::vector<Rec_643330> *recs;
    ScopeList_643330 scopes;
    int Next();
    void Begin();
    bool Section(int a, int s);
    bool Length(Rec_643330 *r);
    bool Parse();
};
#pragma code_seg(".text$00643330")
bool Parser_643330::Parse()
{
    if (Next() != 0x100)
        return false;
    if (Next() != 0)
        return false;
    Rec_643330 *it = recs->begin();
    Rec_643330 *e = recs->end();
    int key = id;
    for (; it != e; ++it)
        if (it->id == key)
            break;
    if (it == e)
        return false;
    Begin();
    while (cur < end) {
        int t = Next();
        if (t == 0)
            continue;
        if (t != 0x102)
            return false;
        if (token == "section") {
            if (Next() != 0x102)
                return false;
            int s = scopes.back().Find(RZS_643330(token));
            if (!Section(0, s))
                return false;
        } else if (token == "length") {
            if (!Length(it))
                return false;
        } else if (token == "end") {
            if (Next() == 0)
                break;
            return false;
        } else
            return false;
    }
    scopes.PopBack();
    return true;
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
// improves: 00643330
