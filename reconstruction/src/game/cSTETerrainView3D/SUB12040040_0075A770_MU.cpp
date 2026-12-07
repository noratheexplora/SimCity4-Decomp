//@@block 0075A770
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct __declspec(novtable) ZIS_0075A770_0075A770 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0075A770_0075A770 : public ZIS_0075A770_0075A770, public std::string {
public:
    ZRS_0075A770_0075A770(const ZRS_0075A770_0075A770 &src, size_type pos = 0, size_type n = npos) : std::string(src, pos, n), refCount(0) {}
    unsigned refCount;
};
extern "C" int __cdecl atoi(const char *);
extern "C" double __cdecl atof(const char *);
struct C3Cmd_0075A770 { V1 V1 V1 virtual int Count(); V4 V4 V1 V1 virtual void s14(int); V1 virtual ZRS_0075A770_0075A770 *Get(int); };
struct C3This_0075A770 { V16 virtual void Level_0075A770(int, int, float); virtual void Unlevel_0075A770(int, int); bool f(C3Cmd_0075A770 *); };
#pragma code_seg(".text$0075A770")
bool C3This_0075A770::f(C3Cmd_0075A770 *c)
{
    if (c->Count() > 0)
    {
        ZRS_0075A770_0075A770 s(*c->Get(0));
        c->s14(0);
        if (s == "level" && c->Count() == 3)
        {
            const char *p2 = c->Get(2)->c_str();
            const char *p1 = c->Get(1)->c_str();
            const char *p0 = c->Get(0)->c_str();
            Level_0075A770(atoi(p0), atoi(p1), (float)atof(p2));
            return true;
        }
        if (s == "unlevel" && c->Count() == 2)
        {
            const char *p1 = c->Get(1)->c_str();
            const char *p0 = c->Get(0)->c_str();
            Unlevel_0075A770(atoi(p0), atoi(p1));
            return true;
        }
    }
    return false;
}
// submitted: wave22-a; model claude-opus-5-5
