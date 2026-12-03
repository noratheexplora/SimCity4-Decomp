extern float DAT_00b49b48;
struct G163_P_006DA6A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); 
    virtual void GetPos(float *v);
};
struct G163_N_006DA6A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); 
    virtual void Calc(float x, float z, float *a, float *b);
};
struct G163_S_006DA6A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); 
    virtual unsigned Watered(float a, float b);
    char pad[0x34 - 4];
    G163_N_006DA6A0 *net;
    unsigned IsBuildingWatered(G163_P_006DA6A0 *o);
};
#pragma code_seg(".text$006DA6A0")
unsigned G163_S_006DA6A0::IsBuildingWatered(G163_P_006DA6A0 *o)
{
    float v[3];
    float a, b;
    v[0] = DAT_00b49b48;
    v[1] = DAT_00b49b48;
    v[2] = DAT_00b49b48;
    o->GetPos(v);
    net->Calc(v[0], v[2], &a, &b);
    return Watered(a, b);
}
#pragma code_seg()
