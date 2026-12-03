struct G108B_005D1520 { virtual void v0(); virtual void v1(); };
struct G108S_005D1520 { virtual void s0(); };
struct G108Base_005D1520 { virtual void v0(); virtual void AddRef(); int pad; bool QueryInterface(unsigned id, void **ppv); };
struct G108A_005D1520 : G108Base_005D1520, G108S_005D1520 { bool QueryInterface(unsigned id, void **ppv); };
#pragma code_seg(".text$005D1520")
bool G108A_005D1520::QueryInterface(unsigned id, void **ppv)
{
    void ** c_19 = *(void ** volatile*)&ppv;
    *c_19 = 0;
    if (0x51b11bd != id && id != 0x4999a8f5)
    {
        return G108Base_005D1520::QueryInterface(id, c_19);
    }
    if ((*c_19 = (G108S_005D1520 *)this) != 0)
    {
        AddRef();
        return true;
    }
    return G108Base_005D1520::QueryInterface(id, c_19);
}
#pragma code_seg()
