struct G186R_006E3BC0 { int x0, y0, x1, y1; };
struct G186P_006E3BC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Get(int, int, unsigned*); };
struct G186C_006E3BC0 { float Out_005f4250(float); };
extern G186C_006E3BC0* DAT_00b49bac;
struct G186S_006E3BC0 {
    char pad[8];
    int GetShare(G186R_006E3BC0* r);
};
#pragma code_seg(".text$006E3BC0")
int G186S_006E3BC0::GetShare(G186R_006E3BC0* r)
{
    unsigned sum = 0;
    for (int x = r->x0; x <= r->x1; x++)
    {
        for (int y = r->y0; y <= r->y1; y++)
        {
            unsigned v;
            ((G186P_006E3BC0*)((char*)this - 8))->Get(x, y, &v);
            sum += v;
        }
    }
    unsigned area = (r->y1 - r->y0 + 1) * (r->x1 - r->x0 + 1);
    float a_8 = (float)(sum / area) * (1.0f / 32767.0f);
    float f = DAT_00b49bac->Out_005f4250(a_8) + 12582912.0f;
    return *(int*)&f - 0x4b400000;
}
#pragma code_seg()
