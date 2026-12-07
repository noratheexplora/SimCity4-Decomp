#include <set>
#include <hash_map>
struct Info__00660390 { float f0, f4; int p[4]; unsigned f18; };
enum VertexId__00660390 { kVertexIdMax = 0x7fffffff };
typedef std::set<VertexId__00660390> ISet_00660390;
struct Dep__00660390 {
    char p0[0x10]; unsigned f10; char p14[0x14]; std::hash_map<unsigned, Info__00660390> infos;
    bool Check0_00660390(unsigned v, float f, unsigned fl, ISet_00660390* o);
    bool Mark(unsigned v, float f);
    bool Check1_00660390(unsigned v, Info__00660390* i, unsigned fl, ISet_00660390* o);
    char Resolve(ISet_00660390* p);
};
#pragma code_seg(".text$00660390")
char Dep__00660390::Resolve(ISet_00660390* p)
{
    ISet_00660390 tmp;
    for (unsigned i = 0; ; i++) {
        ISet_00660390* cur = (i & 1) ? &tmp : p;
        ISet_00660390* oth = (i & 1) ? p : &tmp;
        if (cur->size() == 0)
            break;
        ISet_00660390::iterator e = cur->end();
        for (ISet_00660390::iterator it = cur->begin(); it != e; ++it) {
            unsigned v = *it;
            std::hash_map<unsigned, Info__00660390>::iterator f = infos.find(v);
            if (f == infos.end())
                return 0;
            Info__00660390* info = &(*f).second;
            if (!(info->f4 >= info->f0)) {
                f10 = v;
                return 0;
            }
            if (info->f0 == info->f4) {
                if (!Check0_00660390(v, info->f0, info->f18, oth)) {
                    f10 = v;
                    return 0;
                }
                if (!(info->f18 & 0x40)) {
                    info->f18 |= 0x40;
                    Mark(v, info->f0);
                }
            } else {
                if (!Check1_00660390(v, info, info->f18, oth)) {
                    f10 = v;
                    return 0;
                }
            }
        }
        cur->clear();
    }
    return 1;
}
#pragma code_seg()
// submitted: draft6-c; model claude-opus-5-5
