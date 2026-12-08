#include <string>
struct __declspec(novtable) cIGZString {
    virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release();
};
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const std::string *s) : std::string(*s, 0, npos), refCount(0) {}
    virtual ~cRZString() {}
    bool SplitTokenDelimited(char c, cRZString &out);
    unsigned refCount;
};
void *CfAlloc(unsigned n);
void CfFree(void *p);
extern "C" long CfAtol(const char *);
extern "C" int CfAtoi(const char *);
struct CfFlags { unsigned char k, m; };
struct CfEntry {
    unsigned id; CfFlags f;
    CfEntry(unsigned i, CfFlags g) : id(i), f(g) {}
    CfEntry(const CfEntry &o) : id(o.id), f(o.f) {}
};
struct CfVec {
    CfEntry *b, *e, *c;
    CfVec() : b(0), e(0), c(0) {}
    CfVec(const CfVec &o);
    ~CfVec() { if (b) CfFree(b); }
    __forceinline void push_back(const CfEntry &x) {
        if (e != c) {
            new (e) CfEntry(x);
            ++e;
        } else {
            unsigned one = 1;
            unsigned sz = e - b;
            unsigned len = sz + (sz < one ? one : sz);
            CfEntry *nb = len ? (CfEntry *)CfAlloc(len * sizeof(CfEntry)) : 0;
            CfEntry *d = nb;
            for (CfEntry *s = b; s != e; ++s, ++d)
                new (d) CfEntry(*s);
            new (d) CfEntry(x);
            ++d;
            if (b) CfFree(b);
            b = nb;
            e = d;
            c = nb + len;
        }
    }
};
struct CfPair {
    unsigned first; CfVec second;
    CfPair(const unsigned &a, const CfVec &v) : first(a), second(v) {}
};
struct CfNode { CfNode *next; CfPair val; };
struct CfIns { CfNode *node; bool ok; };
struct CfHash {
    int fn; CfNode **vb, **ve, **vc; unsigned num;
    void resize(unsigned n);
    CfIns insert_unique_noresize(const CfPair &v);
    __forceinline CfIns insert(const CfPair &v) { resize(num + 1); return insert_unique_noresize(v); }
};
// @place 0063F7A0 ?ParseRules@@YAXPAVcRZString@@0PAUCfHash@@@Z
void ParseRules(cRZString *key, cRZString *val, CfHash *hash)
{
    unsigned k = CfAtol(key->c_str());
    cRZString s(val);
    cRZString t1, t2, t3, t4;
    CfVec &v = hash->insert(CfPair(k, CfVec())).node->val.second;
    bool more;
    do {
        s.SplitTokenDelimited(',', t1);
        s.SplitTokenDelimited(',', t2);
        s.SplitTokenDelimited(',', t3);
        more = s.SplitTokenDelimited(',', t4);
        CfFlags f;
        f.m = (unsigned char)CfAtoi(t1.c_str());
        unsigned id = CfAtol(t2.c_str());
        unsigned char kd = (unsigned char)CfAtoi(t3.c_str());
        f.k = kd + (CfAtoi(t4.c_str()) ? 0x80 : 0);
        v.push_back(CfEntry(id, f));
    } while (more);
}
// submitted: draft2-a; model claude-opus-5-5
// improves: 0063F7A0
