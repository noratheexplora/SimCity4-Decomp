#include "cRZString.h"
struct G150O_0047FA00_0047FA00_0047FA00 {
    virtual void v0_0047FA00_0047FA00(); virtual void v1_0047FA00_0047FA00(); virtual void v2_0047FA00_0047FA00(); virtual void v3();
    virtual void v4(); virtual void v5_0047FA00_0047FA00(); virtual void v6_0047FA00_0047FA00(); virtual void v7_0047FA00_0047FA00();
    virtual void v8_0047FA00_0047FA00(); virtual void v9_0047FA00_0047FA00(); virtual void v10_0047FA00_0047FA00(); virtual void v11_0047FA00_0047FA00();
    virtual void v12_0047FA00_0047FA00();
    virtual void Set(int v);
    std::string str;
};
struct G150S_0047FA00_0047FA00_0047FA00 {
    virtual void v0_0047FA00_0047FA00(); virtual void v1_0047FA00_0047FA00(); virtual void v2_0047FA00_0047FA00(); virtual void v3();
    virtual void v4(); virtual void v5_0047FA00_0047FA00(); virtual void v6_0047FA00_0047FA00(); virtual void v7_0047FA00_0047FA00();
    virtual bool Has(int id);
    virtual void v9_0047FA00_0047FA00(); virtual void v10_0047FA00_0047FA00(); virtual void v11_0047FA00_0047FA00();
    virtual int Get(int id);
};
#pragma code_seg(".text$0047FA00")
void __stdcall G150F_0047FA00_0047FA00_0047FA00(int id, G150O_0047FA00_0047FA00_0047FA00* out, G150S_0047FA00_0047FA00_0047FA00* src)
{
    if (src->Has(id)) {
        out->Set(src->Get(id));
        return;
    }
    cRZString t("<Prop>");
    out->str = t;
}
#pragma code_seg()
// submitted: c1-a; model opus
