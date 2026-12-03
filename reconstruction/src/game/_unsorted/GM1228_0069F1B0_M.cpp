//@@block 0069F1B0
struct G160B1_0069F1B0 { virtual void v0(); virtual void AddRef(); };
struct G160B2_0069F1B0 { virtual void w0(); };
struct G160B3_0069F1B0 { virtual void x0(); };
struct G160B4_0069F1B0 { virtual void y0(); };
struct G160_0069F1B0 : G160B1_0069F1B0, G160B2_0069F1B0, G160B3_0069F1B0, G160B4_0069F1B0 {
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$0069F1B0")
bool G160_0069F1B0::QueryInterface(unsigned int id, void **ppv)
{
    switch (id) {
    case 0x452294aa:
        *ppv = (G160B2_0069F1B0 *)this; AddRef(); return true;
    case 0x89c498be:
        *ppv = (G160B3_0069F1B0 *)this; AddRef(); return true;
    case 0xe4fda3d4:
        *ppv = (G160B4_0069F1B0 *)this; AddRef(); return true;
    case 1: case 0x67659555:
        *ppv = (G160B1_0069F1B0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()




