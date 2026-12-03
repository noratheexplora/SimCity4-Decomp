struct G127_P1_0080C920 { virtual void v0(); virtual void AddRef(); };
struct G127_P2_0080C920 { virtual void x0(); };
struct G127_In_0080C920 { bool QueryInterface(unsigned int id, void **ppv); };
struct G127_A_0080C920 : G127_P1_0080C920, G127_P2_0080C920 {
    G127_In_0080C920 in;
    bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$0080C920")
bool G127_A_0080C920::QueryInterface(unsigned int id, void **ppv)
{
switch (id) {
case 1: case 0x8bd4fc74: case 0xaa5e2247: *ppv = (G127_P1_0080C920 *)this; AddRef(); return true;
 case 0xe4fda3d4: *ppv = (G127_P2_0080C920 *)this; AddRef(); return true;
}
return in.QueryInterface(id, ppv);
}
#pragma code_seg()
