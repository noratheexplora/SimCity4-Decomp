//@@block 0041B3A0
#include <string>
#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_00910003(void*, int, int);
struct Ctx { V1 virtual void f1(); virtual void f2(); V4 V4 V1 V1 V1 virtual int f14(); virtual void f15(int); };
struct O1 { V1  V1 V1 virtual Ctx* f3(); };
struct Lua {
    V4 V1 virtual O1* f5();
    V16 V4 V4 V1 V1 V1 virtual void f33(const char*);
    V1 V1 V1 virtual void f37(const char*);
    virtual void f38(int);
    V16 V16 V1 virtual char f72(int);
};
typedef std::hash_map<std::string, int> TMap;
extern "C" int memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
__forceinline bool Eq3(const std::string& k, const char* s) { int len = k.size(); return len == 3 && memcmp(k.data(), s, len) == 0; }
__forceinline bool Eq6(const std::string& k, const char* s) { int len = k.size(); return len == 6 && memcmp(k.data(), s, 6) == 0; }
extern "C" char FUN_005fcce0(Lua*, TMap*, int);
struct Adv {
    char p0[0x1c];
    int low, med, high;
    char p28[0x30];
    Lua* lua;
    void Init();
};
#pragma code_seg(".text$0041B3A0")
void Adv::Init()
{
    FUN_00910003(&low, 100, 3);
    if (lua != 0)
    {
        Ctx* ctx = lua->f5()->f3();
        {
            int top;
            if (ctx != 0)
            {
                ctx->f1();
                top = ctx->f14();
            }
            else
            {
                top = 0;
            }
            lua->f37("tuning_constants");
            if (lua->f72(-1))
            {
                lua->f33("ADVICE_POPUP_PRIORITIES_BY_SKILL_LEVEL");
                lua->f38(-2);
                if (lua->f72(-1))
                {
                    TMap map(100);
                    if (FUN_005fcce0(lua, &map, -1))
                    {
                        for (TMap::iterator it = map.begin(); it != map.end(); ++it)
                        {
                            const std::string& k = (*it).first;
                            int v = (*it).second;
                            if (Eq3(k, "low"))
                                low = v;
                            else if (Eq6(k, "medium"))
                                med = v;
                            else if (k == "high")
                                high = v;
                        }
                    }
                }
            }
            if (ctx != 0)
            {
                ctx->f15(top);
                ctx->f2();
            }
        }
    }
}
// submitted: wave23-b; model claude-opus-5-5
// improves: 0041B3A0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0041B3A0
// cleaner: real std::hash_map<std::string,int> (ctor(100), out-of-line begin/++/clear) instead of hand node/iterator structs
