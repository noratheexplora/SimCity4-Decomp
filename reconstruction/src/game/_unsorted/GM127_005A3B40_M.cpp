struct G127_P1_005A3B40 { virtual void v0(); virtual void AddRef(); };
struct G127_P2_005A3B40 { virtual void x0(); };
struct G127_In_005A3B40 { bool QueryInterface(unsigned int id, void **ppv); };
struct G127_A_005A3B40 : G127_P1_005A3B40, G127_P2_005A3B40 {
    char pad[0x11c - 8];
    G127_In_005A3B40 in;
    bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$005A3B40")
bool G127_A_005A3B40::QueryInterface(unsigned int id, void **ppv)
{
switch (id) {
case 0xc97cf5ce: *ppv = (G127_P2_005A3B40 *)this; AddRef(); return true;
 case 0xca51189b: *ppv = (G127_P1_005A3B40 *)this; AddRef(); return true;
}
return in.QueryInterface(id, ppv);
}
#pragma code_seg()
