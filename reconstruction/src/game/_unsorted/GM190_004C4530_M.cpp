struct G190_I_004C4530 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G190_S_004C4530 {
    char pad[0x14];
    G190_I_004C4530* p;
    bool F(G190_I_004C4530* n);
};
#pragma code_seg(".text$004C4530")
bool G190_S_004C4530::F(G190_I_004C4530* n)
{
    if (p) { p->Release(); p = 0; }
    if (n) { p = n; n->AddRef(); return true; }
    return false;
}
#pragma code_seg()
