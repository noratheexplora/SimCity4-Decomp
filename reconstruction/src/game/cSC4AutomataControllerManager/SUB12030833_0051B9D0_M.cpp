// @place 0051B9D0 ?GetControllerQInfo@Mgr51@@QAEPAUQI51@@PAUCtl51@@_N@Z
#include <hash_map>
struct Ctl51 { virtual void a(); virtual void AddRef(); };
struct QI51 {
    int a; int f4; char pad[0x18]; char b20; char pad2[3];
    QI51();
    QI51(const QI51& o);
    ~QI51();
    void InitQueuePoint(Ctl51* c);
};
struct CtlHash { size_t operator()(Ctl51* p) const { return (size_t)p; } };
struct CtlEq { bool operator()(Ctl51* a, Ctl51* b) const { return a == b; } };
#ifdef EQ
typedef std::hash_map<Ctl51*, QI51, CtlHash, CtlEq> QMap;
#else
typedef std::hash_map<Ctl51*, QI51, CtlHash> QMap;
#endif
struct Mgr51 { char pad[0x6c]; QMap map; QI51* GetControllerQInfo(Ctl51* c, bool create); };

QI51* Mgr51::GetControllerQInfo(Ctl51* c, bool create)
{
    QI51* v = 0;
    QMap::iterator it = map.find(c);
    if (it == map.end())
    {
        if (create)
        {
            std::pair<QMap::iterator, bool> r = map.insert(QMap::value_type(c, QI51()));
            it = r.first;
            if (c)
                c->AddRef();
            v = &(*it).second;
            v->b20 = 0;
            v->f4 = 0;
            v->InitQueuePoint(c);
        }
    }
    else
        v = &(*it).second;
    return v;
}
// submitted: wave17-a; model claude-opus-5-5
