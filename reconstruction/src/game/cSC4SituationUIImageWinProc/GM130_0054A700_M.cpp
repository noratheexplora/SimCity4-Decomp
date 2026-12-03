struct G130R_0054A700 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G130W_0054A700 {
    int pad[3];
    char flag;
    char pad2[0x28 - 0x10 + 3];
    G130R_0054A700 *obj;
    bool Init_0054A700(G130R_0054A700 *p);
    bool Cb_004202F0(G130R_0054A700 *p);
};
#pragma code_seg(".text$0054A700")
bool G130W_0054A700::Init_0054A700(G130R_0054A700 *p)
{
    bool r = true;
    if (!flag) {
    G130R_0054A700 *old = obj;
    if (p != old) {
        if (p) p->AddRef();
        obj = p;
        if (old) old->Release();
    }
    r = Cb_004202F0(p);
    }
    return r;
}
#pragma code_seg()
