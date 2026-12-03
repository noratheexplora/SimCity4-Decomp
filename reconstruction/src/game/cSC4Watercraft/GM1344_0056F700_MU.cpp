//@@block 0056F700
struct g1344_Info_56F_0056F700 { int d[13]; g1344_Info_56F_0056F700(); g1344_Info_56F_0056F700(const g1344_Info_56F_0056F700 &); };
struct g1344_W_56F_0056F700 {
    virtual void v0_0056F700(); virtual void v1_0056F700(); virtual void v2_0056F700(); virtual void v3(); virtual void v4(); virtual void v5_0056F700(); virtual void v6_0056F700();
    virtual void v7_0056F700(); virtual void v8_0056F700(); virtual void v9_0056F700(); virtual void v10_0056F700(); virtual void v11_0056F700(); virtual void v12_0056F700(); virtual void v13_0056F700(int a);
    char pad[0x215 - 4]; char c215; char pad2[0x249 - 0x216]; char c249;
    g1344_Info_56F_0056F700 Other();
    void InitRoute_0056F700(g1344_Info_56F_0056F700 i);
    void F();
};
#pragma code_seg(".text$0056F700")
void g1344_W_56F_0056F700::F()
{
    if (c215 && c249) InitRoute_0056F700(Other());
    else v13_0056F700(1);
}
#pragma code_seg()
