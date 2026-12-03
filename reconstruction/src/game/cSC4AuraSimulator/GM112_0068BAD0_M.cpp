extern float DAT_00a81054;
struct G112_0068BAD0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Add(float a, float b, float c, float d);
    char pad[0x118 - 4];
    float x118[4];
    float x128[4];
    void AddTransient(float a, float b, int e);
};
#pragma code_seg(".text$0068BAD0")
void G112_0068BAD0::AddTransient(float a, float b, int e)
{
    if (x128[e] != DAT_00a81054 && x118[e] != DAT_00a81054)
        Add(a, b, x128[e], x118[e]);
}
#pragma code_seg()
