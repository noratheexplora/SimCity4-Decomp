struct G150P_0057D200 { virtual void v0() = 0; virtual void AddRef() = 0; int p4; bool BaseQI(unsigned id, void** out); };
struct G150S1_0057D200 { int a; };
struct G150S2_0057D200 { int b; };
struct G150T_0057D200 : G150P_0057D200, G150S1_0057D200, G150S2_0057D200 {
    bool QI(unsigned id, void** out);
};
#pragma code_seg(".text$0057D200")
bool G150T_0057D200::QI(unsigned id, void** out)
{
    *out = 0;
    if (id == 0x22223ba4) {
        *out = (G150S1_0057D200*)this;
        AddRef();
        return true;
    }
    if (id == 0xe4fda3d4) {
        *out = (G150S2_0057D200*)this;
        AddRef();
        return true;
    }
    return BaseQI(id, out);
}
#pragma code_seg()
