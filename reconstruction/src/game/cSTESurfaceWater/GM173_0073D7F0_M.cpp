struct G173_I_0073D7F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual int Idx(int a, int b);
    char pad[0x6c - 4];
    char *arr;
    char pad2[0x7c - 0x70];
    float lim;
};
struct G173_0073D7F0 {
    char pad[0x14];
    G173_I_0073D7F0 *o;
    char *tab;
    int Get(int a, int b);
};
#pragma code_seg(".text$0073D7F0")
int G173_0073D7F0::Get(int a, int b)
{
    int off = o->Idx(a, b) * 36;
    float f = *(float *)(tab + off);
    if (f <= 0.0f) return 0;
    if (f + *(float *)(o->arr + off) <= o->lim) return 3;
    return 2;
}
#pragma code_seg()
