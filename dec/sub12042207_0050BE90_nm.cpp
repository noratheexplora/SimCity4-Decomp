#include <vector>
#include <map>
struct Ex { unsigned a, b, c, d; char pad[0x5c]; };
struct Rec { char pad[0x20]; unsigned a, b, c; };
struct RecMgr { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual Rec* Find(int, int); };
struct Rnd { int x; unsigned Rand(unsigned n); };
typedef std::vector<unsigned int> IdVec;
typedef std::map<unsigned int, IdVec> IdMap;
struct Mgr {
    char p0[0x50]; Rnd rnd; char p1[0xa18 - 0x54]; Ex* tbl; char p2[0xa24 - 0xa1c]; IdMap map; char p3[0xa44 - 0xa30]; unsigned def; char p4[0xa7c - 0xa48]; RecMgr* rec;
    Ex* Pick(unsigned group, int bit, int p3, int p4);
};
#pragma code_seg(".text$0050BE90")
Ex* Mgr::Pick(unsigned group, int bit, int p3, int p4)
{
    Ex* res = 0;
    bool valid = p3 >= -1 && p4 >= -1;
    bool hasBit = bit != 0;
    IdVec tmp;
    if (group == 0)
        group = def;
    IdMap::iterator it = map.find(group);
    if (it != map.end()) {
    IdVec* v = &(*it).second;
    if (valid) {
        Rec* r = rec->Find(p3, p4);
        unsigned a, c;
        if (r) {
            a = r->a;
            p4 = r->b;
            c = r->c;
        } else {
            a = c = p4 = -1;
        }
        if (a == 0 || p4 == 0 || c == 0)
            goto skip;
        for (IdVec::iterator p = v->begin(); p != v->end(); ++p) {
            group = *p;
            Ex* x = &tbl[group];
            if ((c & x->c) && (x->a & a) && (x->b & p4))
                tmp.push_back(group);
        }
        v = &tmp;
    }
skip:
    if (hasBit) {
        unsigned mask = 1 << bit;
        if (v == &tmp) {
            for (IdVec::iterator p = v->begin(); p != v->end(); ) {
                if (!(tbl[*p].d & mask)) p = v->erase(p);
                else ++p;
            }
        } else {
            for (IdVec::iterator p = v->begin(); p != v->end(); ++p) {
                p4 = *p;
                if (tbl[p4].d & mask)
                    tmp.push_back(p4);
            }
            v = &tmp;
        }
    }
    if (v->begin() != v->end())
        res = &tbl[(*v)[rnd.Rand(v->size())]];
    }
    return res;
}
#pragma code_seg()
// submitted: draft6-c; model claude-opus-5-5
// improves: 0050BE90
