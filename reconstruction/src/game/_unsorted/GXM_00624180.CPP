struct G187E14_00624180 { int v; int pad[4]; };
struct G187E18_00624180 { int v; int pad[5]; };
struct G187V14_00624180 { G187E14_00624180* b; G187E14_00624180* e;
  bool empty() const { return b == e; }
  G187E14_00624180& back() { return *(e - 1); } };
struct G187V18_00624180 { G187E18_00624180* b; G187E18_00624180* e;
  bool empty() const { return b == e; }
  G187E18_00624180& back() { return *(e - 1); } };
struct G187C_00624180 {
    char pad[0xd8];
    G187V14_00624180 v;
    bool Back14(int* out);
};
struct G187D_00624180 {
    char pad[0xd8];
    G187V18_00624180 v;
    bool Back18(int* out);
};
#pragma code_seg(".text$00624180")
bool G187D_00624180::Back18(int* out)
{
    if (v.empty()) return false;
    *out = v.back().v;
    return true;
}
#pragma code_seg()
