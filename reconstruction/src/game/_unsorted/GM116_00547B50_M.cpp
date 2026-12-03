struct G116_X_00547B50 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void Fn14(int a); };
struct G116_00547B50 {
    char pad[0x278];
    char mode;
    char pad2[0x294 - 0x279];
    G116_X_00547B50 *obj;
    void Normalize(G116_X_00547B50 *n, bool flag);
};
#pragma code_seg(".text$00547B50")
void G116_00547B50::Normalize(G116_X_00547B50 *n, bool flag)
{
    int k = 2;
    if (mode == 2)
        k = 1;
    else if (flag)
        k = 3;
    if (obj)
        obj->Fn14(-k);
    G116_X_00547B50 *old = obj;
    if (n != old) {
        if (n)
            n->AddRef();
        obj = n;
        if (old)
            old->Release();
    }
    if (obj)
        obj->Fn14(k);
}
#pragma code_seg()
