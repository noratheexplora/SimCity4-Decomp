struct G163_O_00695920_00695920 {
    virtual void v0_00695920(); virtual void v1_00695920(); virtual void v2_00695920(); virtual void v3(); virtual void v4(); virtual void v5_00695920(); virtual void v6_00695920(); virtual void v7_00695920(); 
    virtual float Max();
    virtual float Cur();
    virtual void v10_00695920(); virtual void v11_00695920(); virtual void v12_00695920(); virtual void v13_00695920(); virtual void v14_00695920(); virtual void v15_00695920(); virtual void v16_00695920(); 
    virtual void Add(float f);
    virtual void v18_00695920(); virtual void v19_00695920(); virtual void v20_00695920(); virtual void v21_00695920(); virtual void v22_00695920(); virtual void v23_00695920(); virtual void v24_00695920(); virtual void v25_00695920(); virtual void v26_00695920(); virtual void v27_00695920(); virtual void v28_00695920(); virtual void v29_00695920(); 
    virtual void Commit();
};
struct G163_S_00695920_00695920 {
    char pad[0x70];
    G163_O_00695920_00695920 *o;
    bool Claim(unsigned short amt);
};
#pragma code_seg(".text$00695920")
bool G163_S_00695920_00695920::Claim(unsigned short amt)
{
    float a = (float)amt;
    if ((o->Cur() + a) <= o->Max())
    {
        o->Add(a);
        o->Commit();
        return true;
    }
    return false;
}
#pragma code_seg()
