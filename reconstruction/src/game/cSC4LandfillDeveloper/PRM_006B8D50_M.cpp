extern int DAT_00b0d2c0;
#pragma pack(push,4)
struct G145_006B8D50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual long long Cur();
    char pad[0x38 - 4];
    long long total;
    void GetEff(float *out);
};
#pragma pack(pop)
#pragma code_seg(".text$006B8D50")
void G145_006B8D50::GetEff(float *out)
{
    int d = DAT_00b0d2c0;
    long long c = Cur();
    int r;
    long long c_6 = total;
    long long t = c_6;
    if (t > 0)
    {
        float f = (float)((double)c / (double)t);
        r = *(int*)&f;
    }
    else
    {
        r = d;
    }
    float * c_44 = *(float * volatile*)&out;
    *(int*)c_44 = r;
}
#pragma code_seg()
