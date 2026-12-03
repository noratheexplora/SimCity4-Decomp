#include "cRZString.h"
struct G150O_0047F6C0_0047F6C0 {
    virtual void v0_0047F6C0(); virtual void v1_0047F6C0(); virtual void v2_0047F6C0(); virtual void v3();
    virtual void v4(); virtual void v5_0047F6C0(); virtual void v6_0047F6C0(); virtual void v7_0047F6C0();
    virtual void v8_0047F6C0(); virtual void v9_0047F6C0(); virtual void v10_0047F6C0(); virtual void v11_0047F6C0();
    virtual void v12_0047F6C0();
    virtual void Set(int v);
    std::string str;
};
struct G150S_0047F6C0_0047F6C0 {
    virtual void v0_0047F6C0(); virtual void v1_0047F6C0(); virtual void v2_0047F6C0(); virtual void v3();
    virtual void v4(); virtual void v5_0047F6C0(); virtual void v6_0047F6C0(); virtual void v7_0047F6C0();
    virtual void v8_0047F6C0(); virtual void v9_0047F6C0(); virtual void v10_0047F6C0(); virtual void v11_0047F6C0();
    virtual void v12_0047F6C0(); virtual void v13_0047F6C0(); virtual void v14_0047F6C0();
    virtual bool Has(int id);
    virtual void v16_0047F6C0(); virtual void v17_0047F6C0(); virtual void v18_0047F6C0(); virtual void v19_0047F6C0();
    virtual void v20_0047F6C0(); virtual void v21_0047F6C0(); virtual void v22_0047F6C0(); virtual void v23_0047F6C0();
    virtual void v24_0047F6C0(); virtual void v25_0047F6C0(); virtual void v26_0047F6C0(); virtual void v27_0047F6C0();
    virtual void v28_0047F6C0(); virtual void v29_0047F6C0(); virtual void v30_0047F6C0(); virtual void v31_0047F6C0();
    virtual void v32_0047F6C0(); virtual void v33_0047F6C0(); virtual void v34_0047F6C0(); virtual void v35_0047F6C0();
    virtual void v36_0047F6C0();
    virtual int Get(int id);
};
#pragma code_seg(".text$0047F6C0")
void __stdcall G150F_0047F6C0_0047F6C0(int id, G150O_0047F6C0_0047F6C0* out, G150S_0047F6C0_0047F6C0* src)
{
    if (src->Has(id)) {
        out->Set(src->Get(id));
        return;
    }
    cRZString t("<Building>");
    out->str = t;
}
#pragma code_seg()
