#include <string>
struct __declspec(novtable) cIGZString { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString : public cIGZString, public std::string {
public:
    cRZString();
    cRZString(const char *s, unsigned n) : std::string(s, n), refCount(0) {}
    bool Split(char sep, cRZString *rest);
    virtual ~cRZString() {}
    unsigned refCount;
};
struct cIGZUrl_0078D140 {
    virtual void v0_0078D140(); virtual void v1_0078D140(); virtual void v2_0078D140(); virtual void v3(); virtual void v4(); virtual void v5_0078D140();
    virtual const char *Data(); virtual unsigned Len();
};
struct cISC4Handler_0078D140 {
    virtual void v0_0078D140(); virtual void v1_0078D140(); virtual void v2_0078D140(); virtual void v3(); virtual void v4(); virtual void v5_0078D140(); virtual void v6_0078D140(); virtual void v7_0078D140(); virtual void v8_0078D140(); virtual void v9_0078D140(); virtual void v10_0078D140();
    virtual bool Handle(cRZString &s);
};
#define SLOT_(a,b) a##b
#define SLOT(a,b) SLOT_(a,b)
#define S1 virtual void SLOT(slot_,__COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4
struct cISC4App_0078D140 { S16 S16 S16 S16 S16 S1 virtual cISC4Handler_0078D140 *GetHandler(); };
extern cISC4App_0078D140 *g_app_0078D140;
//@@block 0078D140
#pragma code_seg(".text$0078D140")
bool __stdcall HandleUrl_0078D140(cIGZUrl_0078D140 *url, int unused)
{
    cRZString s(url->Data(), url->Len());
    if (s.find("action") == 6 && s.size() >= 12 && s[12] == '/')
    {
        s.erase(0, 13);
        cRZString rest;
        s.Split('?', &rest);
    }
    else if (s.find("advice") == 6 && s.size() >= 12 && s[12] == '/')
    {
        s.erase(0, 13);
        return g_app_0078D140->GetHandler()->Handle(s);
    }
    return false;
}
#pragma code_seg()
// submitted: wave26-c; model claude-opus-5-5
