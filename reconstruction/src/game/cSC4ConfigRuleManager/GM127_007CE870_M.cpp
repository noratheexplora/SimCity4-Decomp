struct G127_In_007CE870 { char pad[0x24]; void Apply(int v); };
struct G127_Vec_007CE870 {
    G127_In_007CE870 *b;
    G127_In_007CE870 *e;
    int c;
    unsigned size() { return e - b; }
};
struct G127_Grp_007CE870 {
    int a;
    G127_Vec_007CE870 v;
};
struct G127_OV_007CE870 {
    G127_Grp_007CE870 *gb;
    G127_Grp_007CE870 *ge;
    unsigned size() { return ge - gb; }
    G127_Grp_007CE870 &at(unsigned i) { return gb[i]; }
};
struct G127_M_007CE870 {
    char pad[0x18];
    G127_OV_007CE870 ov;
    char pad2[0x40 - 0x20];
    int cur;
    void ApplyOptionGroupSetting(unsigned g, unsigned s);
};
#pragma code_seg(".text$007CE870")
void G127_M_007CE870::ApplyOptionGroupSetting(unsigned g, unsigned s)
{
    if (g < ov.size()) {
        if (s < ov.at(g).v.size()) ov.at(g).v.b[s].Apply(cur);
    }
}
#pragma code_seg()
