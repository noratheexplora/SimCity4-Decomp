//@@block 0041B3A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" int memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
extern "C" void FUN_00910003(void*, int, int);
extern "C" void FUN_0090cf63(void*);
extern "C" char FUN_00418a40(void*, const char*);
struct Ctx { V1 virtual void f1(); virtual void f2(); V4 V4 V1 V1 V1 virtual int f14(); virtual void f15(int); };
struct O1 { V1  V1 V1 virtual Ctx* f3(); };
struct Lua {
    V4 V1 virtual O1* f5();
    V16 V4 V4 V1 V1 V1 virtual void f33(const char*);
    V1 V1 V1 virtual void f37(const char*);
    virtual void f38(int);
    V16 V16 V1 virtual char f72(int);
};
struct KeyS { char* b; char* e; char* c; };
struct HNode { HNode* next; KeyS k; int val; };
struct HIt { HNode* n; void* ht; void FUN_00419440(); };
struct HMap {
    long pad; void* b; void* e; void* c; int n;
    void FUN_00829bc0(int);
    void FUN_004b0390(HIt*);
    void FUN_0041a920();
};
extern "C" char FUN_005fcce0(Lua*, HMap*, int);
struct Adv {
    char p0[0x1c];
    int low, med, high;
    char p28[0x30];
    Lua* lua;
    void Init();
};
#pragma code_seg(".text$0041B3A0")
__forceinline bool Eq3(const KeyS& k, const char* s) { int len = k.e - k.b; return len == 3 && memcmp(k.b, s, len) == 0; }
__forceinline bool Eq6(const KeyS& k, const char* s) { int len = k.e - k.b; return len == 6 && memcmp(k.b, s, 6) == 0; }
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
                    HMap map;
                    map.b = 0;
                    map.e = 0;
                    map.c = 0;
                    map.n = 0;
                    map.FUN_00829bc0(100);
                    if (FUN_005fcce0(lua, &map, -1))
                    {
                        HIt it;
                        map.FUN_004b0390(&it);
                        while (it.n != 0)
                        {
                            KeyS& k = it.n->k;
                            int v = it.n->val;
                            if (Eq3(k, "low"))
                                low = v;
                            else if (Eq6(k, "medium"))
                                med = v;
                            else if (FUN_00418a40(&k, "high"))
                                high = v;
                            it.FUN_00419440();
                        }
                    }
                    map.FUN_0041a920();
                    if (map.b != 0)
                    {
                        FUN_0090cf63(map.b);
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
