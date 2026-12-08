// gm1716 near miss 007BA580: real cRZString s + string-based temp t (copy ctor(0,npos)+2 appends); 336B vs 330B, schedule/null-test reg (ebx zero) differ
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
class __declspec(novtable) IS7BA580 { public: virtual void a() = 0; };
struct RZT7BA580 : IS7BA580, std::string {
    int rc;
    RZT7BA580(const std::string *s) : std::string(*s, 0, std::string::npos), rc(0) {}
    virtual void a() {}
};
struct Dir7BA580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void GetDir(cRZString *out); };
bool __cdecl Ne_454bb0(cRZString *a, cRZString *b);
struct Album7BA580 {
    char p0[0x30]; Dir7BA580 *m30; char p34[0x40 - 0x34]; cRZString m40; char p54[0x60 - 0x54]; cRZString m60; char p74[4];
    cRZString m78; char p8c[0xa0 - 0x8c]; cRZString mA0;
    bool Save(RZT7BA580 *t, cRZString *dir);
    bool Run();
};
#pragma code_seg(".text$007BA580")
bool Album7BA580::Run()
{
    if (m30 != 0 && !m78.empty())
    {
        cRZString s;
        std::string *p40 = &m40;
        RZT7BA580 t(p40);
        std::string *p60 = &m60;
        t.append(p60->begin(), p60->end());
        std::string *p78 = &m78;
        t.append(p78->begin(), p78->end());
        m30->GetDir(&s);
        if (Ne_454bb0(&s, &mA0))
        {
            mA0.Assign(s);
            Save(&t, &s);
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: GetDir was called through vtable slot 0xb8; the original calls [vtbl+0xb4] (one virtual too many in Dir7BA580)
// improves: 007BA580
