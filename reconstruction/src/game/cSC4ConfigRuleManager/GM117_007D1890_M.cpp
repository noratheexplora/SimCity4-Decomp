struct G117K_U_007D1890 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G117K_007D1890 {
    char pad[0x40]; G117K_U_007D1890 *p;
    void S7cf780(); bool S7cfe10(); void S7d13c0();
    void Init(G117K_U_007D1890 *n);
};
#pragma code_seg(".text$007D1890")
void G117K_007D1890::Init(G117K_U_007D1890 *n)
{
    G117K_U_007D1890 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
    S7cf780();
    if (!S7cfe10()) S7d13c0();
}
#pragma code_seg()
