struct G179P_00449250 { virtual void v0(); virtual void AddRef(); };
struct G179B1_00449250 { virtual void b1(); };
struct G179B2_00449250 { virtual void b2(); };
struct G179B3_00449250 { virtual void b3(); };
struct G179B4_00449250 { virtual void b4(); bool QueryInterface(unsigned int id, void **ppv); };
struct G179C_00449250 : G179P_00449250, G179B1_00449250, G179B2_00449250, G179B3_00449250, G179B4_00449250 {
    bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$00449250")
bool G179C_00449250::QueryInterface(unsigned int id, void **ppv)
{
    if (id == 0xe98b2f57) { *ppv = this; AddRef(); return true; }
    if (id == 0x452294aa) { *ppv = static_cast<G179B1_00449250*>(this); AddRef(); return true; }
    if (id == 0xc6ae7085) { *ppv = static_cast<G179B2_00449250*>(this); AddRef(); return true; }
    if (id == 0x26ce01c0) { *ppv = static_cast<G179B3_00449250*>(this); AddRef(); return true; }
    if (id == 0xca263481) { *ppv = this; AddRef(); return true; }
    return G179B4_00449250::QueryInterface(id, ppv);
}
#pragma code_seg()
