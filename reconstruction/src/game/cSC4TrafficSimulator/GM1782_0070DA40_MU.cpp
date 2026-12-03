//@@block 0070DA40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct AProp_0070DA40 { V4 V1 V1 V1 virtual void Init(int a, int b); V4 virtual void Set(__int64 v); };
struct AMgr_0070DA40 { V16 V1 virtual AProp_0070DA40 *Create(int t, int f); V1 V1 virtual AProp_0070DA40 *Get(int t); };
__forceinline unsigned FRound_0070DA40(float f) { float t = f + 12582912.0f; return *(int *)&t - 0x4b400000; }
struct AObj_0070DA40 {
    char p0[0x728]; AMgr_0070DA40 *mgr; char p72c[0x744 - 0x72c]; unsigned u744; char p748[0x75c - 0x748];
    unsigned u75c, u760, u764; char p768[0xb58 - 0x768]; float fb58; char pb5c[0xb70 - 0xb5c];
    float fb70, fb74, fb78;
    void Apply();
};
#pragma code_seg(".text$0070DA40")
void AObj_0070DA40::Apply()
{
    __int64 v = FRound_0070DA40((float)u744 * fb58);
    AProp_0070DA40 *p = mgr->Get(3);
    if (!p) {
        p = mgr->Create(3, 0);
        p->Init(0x6a3ff01c, 0x6a8b0cfb);
    }
    p->Set(v);
    p = mgr->Get(4);
    p->Set(FRound_0070DA40((float)u75c * fb70));
    p = mgr->Get(5);
    p->Set(FRound_0070DA40((float)u760 * fb74));
    p = mgr->Get(6);
    p->Set(FRound_0070DA40((float)u764 * fb78));
}
#pragma code_seg()





