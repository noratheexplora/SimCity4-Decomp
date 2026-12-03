//@@block 0055DD10
struct C55D_0055DD10 {
    void Clear55be00_0055DD10();
    virtual void v0_0055DD10(); virtual void v1_0055DD10(); virtual void v2_0055DD10(); virtual void v3(); virtual void v4(); virtual void v5_0055DD10(); virtual void v6_0055DD10(); virtual void v7_0055DD10();
    virtual void v8_0055DD10(); virtual void v9_0055DD10(); virtual void v10_0055DD10(); virtual void v11_0055DD10(); virtual void v12_0055DD10(); virtual void v13_0055DD10(); virtual void v14_0055DD10(); virtual void v15_0055DD10();
    virtual void v16_0055DD10(); virtual void v17_0055DD10(); virtual void v18_0055DD10(); virtual void v19_0055DD10(); virtual void v20_0055DD10(); virtual void v21_0055DD10(); virtual void v22_0055DD10(); virtual void v23_0055DD10();
    virtual void v24_0055DD10(); virtual void v25_0055DD10(); virtual void v26_0055DD10(); virtual void v27_0055DD10(); virtual void v28_0055DD10(); virtual void v29_0055DD10();
    virtual void SetFlag(unsigned f, bool on); virtual bool GetFlag(unsigned f);
    bool Set(bool on);
};
#pragma code_seg(".text$0055DD10")
bool C55D_0055DD10::Set(bool on)
{
    if (on != GetFlag(0x80000)) {
        SetFlag(0x80000, on);
        if (!on)
            Clear55be00_0055DD10();
    }
    return true;
}
#pragma code_seg()
