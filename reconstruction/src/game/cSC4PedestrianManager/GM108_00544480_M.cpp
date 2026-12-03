struct G108I_00544480 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual float Get(int a);
};
extern const float DAT_00a81228;
extern const float DAT_00a9a414;
struct G108C_00544480 {
    char pad[0xa3d];
    char en;
    char pad2[0xa84 - 0xa3e];
    G108I_00544480 *obj;
    float GetTrafficFactor(int a, int b);
};
#pragma code_seg(".text$00544480")
float G108C_00544480::GetTrafficFactor(int a, int b)
{
    if (!en) return DAT_00a81228;
    return obj->Get(a) * DAT_00a9a414 + DAT_00a81228;
}
#pragma code_seg()
