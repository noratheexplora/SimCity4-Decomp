struct G172B0_00752730 { virtual void v0(); virtual void AddRef(); };
struct G172B1_00752730 { virtual void w0(); bool QueryInterface(unsigned id, void** ppv); };
struct G172B2_00752730 { virtual void x0(); };
struct G172B3_00752730 { virtual void y0(); };
struct G172B4_00752730 { virtual void z0(); };
struct G172B5_00752730 { virtual void t0(); };
struct G172D_00752730 : G172B0_00752730, G172B1_00752730, G172B2_00752730, G172B3_00752730, G172B4_00752730, G172B5_00752730 {
    bool QueryInterface(unsigned id, void** ppv);
};
#pragma code_seg(".text$00752730")
bool G172D_00752730::QueryInterface(unsigned id, void** ppv)
{
    switch (id) {
    case 0xc989f960:
    case 0xc9b84e10:
        *ppv = this; AddRef(); return true;
    case 0x6771477d:
        *ppv = (G172B3_00752730*)this; AddRef(); return true;
    case 0x452294aa:
        *ppv = (G172B4_00752730*)this; AddRef(); return true;
    case 0xe4fda3d4:
        *ppv = (G172B5_00752730*)this; AddRef(); return true;
    }
    return G172B1_00752730::QueryInterface(id, ppv);
}
#pragma code_seg()
