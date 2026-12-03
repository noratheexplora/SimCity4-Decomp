//@@block 007644B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Q981l_007644B0 { virtual char QI(unsigned iid, void *out); virtual int AddRef(); virtual int Release(); V4 V1 V1 virtual void Set(int v); };
struct X981l_007644B0 { virtual char QI(unsigned iid, void *out); };
struct Y981l_007644B0 { V16 V16 V1 V1 virtual X981l_007644B0 *Find(int id); };
struct S14_981l_007644B0 { V1 V1 V1 virtual Y981l_007644B0 *Get(); };
struct S18_981l_007644B0 { V16 V16 V4 virtual float Rate(int t); V1 virtual __int64 Amount(int t); };
struct W981l_007644B0 {
    char p0[0x14]; S14_981l_007644B0 *m14; S18_981l_007644B0 *m18;
    void SetVal(int id, __int64 v);
    void Update_007644B0();
    void Do(int type);
};
#pragma code_seg(".text$007644B0")
void W981l_007644B0::Do(int type)
{
    int id, a, b;
    switch (type)
    {
        case 1:
        id = 0x501;
        a = 0x15;
        b = 0x16;
        break;
        case 4:
        id = 0x502;
        a = 0x17;
        b = 0x18;
        break;
        case 10:
        id = 0x503;
        a = 0x19;
        b = 0x20;
        break;
        default:
        return;
    }
    Y981l_007644B0 *y = m14->Get();
    float f = m18->Rate(type);
    X981l_007644B0 *x = y->Find(id);
    if (x)
    {
        Q981l_007644B0 *q = 0;
        if (x->QI(0x612ce0c3, &q))
        {
            q->Set((int)f);
        }
        if (q)
        {
            q->Release();
        }
    }
    __int64 a_1 = (__int64)(m18->Amount(type) * f * 0.01f);
    SetVal(a, a_1);
    SetVal(b, (__int64)(m18->Amount(type) * f * 0.12f));
    Update_007644B0();
}
#pragma code_seg()
