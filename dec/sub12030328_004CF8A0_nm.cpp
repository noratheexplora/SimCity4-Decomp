//@@block 004CF8A0
#include <string>
struct __declspec(novtable) cIGZString {
    virtual bool QueryInterface(unsigned riid, void **ppvObj) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
};
class cRZString : public cIGZString, public std::string {
public:
    int refCount;
    cRZString *SetP(const cRZString *p) { std::string::operator=(*p); return this; }
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
class cSLString : public cRZString {
public:
    struct K { int t, g, i; } k;
    cSLString(unsigned group, unsigned id, int load);   // 0x603580
};
struct cISC4Occupant {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual bool IsType(int);
};
struct NqSite { virtual bool QueryInterface(unsigned, cISC4Occupant **); };
struct NqDist {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual int GetTotal(); virtual int GetDistressed();
};
struct NqStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual int Printf(const char *, ...);
};
extern NqDist *g_b43d94;
struct NqQuery {
    char p[0x2c]; NqSite *m2c;
    bool IsDebug();     // 0x4C4700
    void GetInfo(cRZString *out, NqStream *st);
};
#pragma code_seg(".text$004CF8A0")
void NqQuery::GetInfo(cRZString *out, NqStream *st)
{
    cISC4Occupant *p;
    if (m2c->QueryInterface(0xa821ef94, &p)) {
        if (p->IsType(2))
            out->SetP(&cSLString(0xea5524eb, 0xaa5589fb, 1));
        else if (p->IsType(8))
            out->SetP(&cSLString(0xea5524eb, 0x8b8c5cbd, 1));
        else if (p->IsType(0xc))
            out->SetP(&cSLString(0xea5524eb, 0x2be09c9e, 1));
        else if (p->IsType(0))
            out->SetP(&cSLString(0xea5524eb, 0x6a5589d4, 1));
        else if (p->IsType(1))
            out->SetP(&cSLString(0xea5524eb, 0x4a5589f3, 1));
        else if (p->IsType(0xa))
            out->SetP(&cSLString(0xea5524eb, 0x4bd9fdd8, 1));
        else if (p->IsType(0xb))
            out->SetP(&cSLString(0xea5524eb, 0xcbe09c9b, 1));
        else if (p->IsType(9))
            out->SetP(&cSLString(0xea5524eb, 0x0be09ca2, 1));
        else if (p->IsType(3))
            out->SetP(&cSLString(0xea5524eb, 0x8a558a04, 1));
        else if (p->IsType(4)) {
            out->SetP(&cSLString(0xea5524eb, 0x0a558a0a, 1));
            if (IsDebug()) {
                NqDist *g = g_b43d94;
                st->Printf("Distressed Pipes: %d / %d\n", g->GetDistressed(), g->GetTotal());
            }
        }
        else if (p->IsType(7))
            out->SetP(&cSLString(0xea5524eb, 0x8a558a10, 1));
        else if (p->IsType(6))
            out->SetP(&cSLString(0xea5524eb, 0x8b8c5cd0, 1));
        p->Release();
    }
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// improves: 004CF8A0
