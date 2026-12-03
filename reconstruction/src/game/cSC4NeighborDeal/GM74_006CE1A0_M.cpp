struct G74A_Dummy_006CE1A0 { virtual void v0(); };
struct G74A_Date_006CE1A0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual unsigned Get();
};
struct G74A_Fld_006CE1A0 { void Set_009B2C1C(unsigned v); };
struct G74A_Deal_006CE1A0 {
    char pad[0x58];
    G74A_Fld_006CE1A0 a;
    char pad2[0x68 - 0x58 - 1];
    G74A_Fld_006CE1A0 b;
    void SetStartDate(G74A_Date_006CE1A0* d);
    void SetCurrentDate(G74A_Date_006CE1A0* d);
};
#pragma code_seg(".text$006CE1A0")
void G74A_Deal_006CE1A0::SetCurrentDate(G74A_Date_006CE1A0* d) { ((G74A_Fld_006CE1A0*)((char*)this + 0x68))->Set_009B2C1C(d->Get()); }
#pragma code_seg()
