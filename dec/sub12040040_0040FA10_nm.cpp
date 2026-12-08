//@@block 0040FA10
#include <string>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown {
public:
    virtual bool QueryInterface(uint32_t riid, void** ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknown {
public:
    virtual void FromChar(const char* s) = 0;
};
class cRZString : public cIGZString, public std::string {
public:
    virtual ~cRZString() {}
    virtual bool QueryInterface(uint32_t riid, void** ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void FromChar(const char* s);
protected:
    uint32_t refCount;
};
struct Lua {
    V4 V1 V1 V1 virtual void SetTop(int n);
    V1 V1 V1 virtual void Pop(int n);
    V4 V4 V1 V1 virtual int ToInt(int i);
    V4 V4 V1 V1 virtual void PushS(const char *s);
    V1 V1 V1 virtual void GetGlobal(const char *s);
    virtual void GetTable(int i);
    V16 V4 V4 V1 virtual int Len(int i);
};
struct Game { V4 V4 V1 V1 virtual Lua *GetLua(); };
extern Game *g_game_b207c0;
extern const char *g_advisorTable_b07c98;
struct Sub { V4 V1 virtual int GetType(); };
struct LuaTableReader {
    int top; int x4; Lua *L; bool valid; cRZString name;
    LuaTableReader(Lua *l, const char *table, int idx);
    int GetInt(const char *key)
    {
        if (!valid)
            return 0;
        L->PushS(key);
        L->GetTable(-2);
        int v = L->ToInt(-1);
        L->Pop(1);
        return v;
    }
};
typedef std::vector<unsigned long> HeadVec;
struct Advisor {
    char pad0[8]; Sub sub; char pad1[0x90 - 0xc];
    int sel; bool male; char pad2[3]; HeadVec m; HeadVec f;
    bool load_heads();
};
#pragma code_seg(".text$0040FA10")
bool Advisor::load_heads()
{
    Lua *L = g_game_b207c0->GetLua();
    L->GetGlobal(g_advisorTable_b07c98);
    int n = L->Len(-1);
    L->Pop(1);
    m.clear();
    f.clear();
    for (unsigned long i = 1; (int)i <= n; i++)
    {
        LuaTableReader r(L, g_advisorTable_b07c98, i);
        Lua *rl = r.L;
        int t;
        if (r.valid)
        {
            rl->PushS("advisor_type");
            rl->GetTable(-2);
            t = rl->ToInt(-1);
            rl->Pop(1);
        }
        else
            t = 0;
        if (t == sub.GetType())
        {
            int g;
            if (r.valid)
            {
                rl->PushS("advisor_gender");
                rl->GetTable(-2);
                g = rl->ToInt(-1);
                rl->Pop(1);
            }
            else
                g = 0;
            if (g == 1)
                m.push_back(i);
            else
                f.push_back(i);
        }
        if (r.valid)
            rl->SetTop(r.top);
    }
    if (sel >= 0)
    {
        if ((unsigned)sel < (male ? m.size() : f.size()))
            return true;
        sel = -1;
    }
    if (sel < 0)
    {
        if (m.size() != 0)
        {
            male = true;
            sel = 0;
            return false;
        }
        if (f.size() != 0)
        {
            male = false;
            sel = 0;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
// fixes-bug: best draft compares sel against ve - vb before they are assigned (uninitialised), and relies on volatile; rewritten with real std::vector<unsigned long> and a cRZString member
// improves: 0040FA10
