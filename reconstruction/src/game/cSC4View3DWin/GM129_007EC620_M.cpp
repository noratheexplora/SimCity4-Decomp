struct G129_O_007EC620 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
G129_O_007EC620* __cdecl G129_Get_0078F100(unsigned id, int a, int b, int c);
struct G129_C_007EC620 {
    void Base_007EAEB0(int a, int b, int c, G129_O_007EC620* o, unsigned id, int d);
    void F(int a1, int a2, int a3, int a4, int a5);
};
#pragma code_seg(".text$007EC620")
void G129_C_007EC620::F(int a1, int a2, int a3, int a4, int a5)
{
    G129_O_007EC620* o = G129_Get_0078F100(0x6a01fc2a, a4, 0, a3);
    if (o) o->AddRef();
    Base_007EAEB0(a3, a1, a2, o, 0x14215ed0, a5);
    if (o) o->Release();
}
#pragma code_seg()
