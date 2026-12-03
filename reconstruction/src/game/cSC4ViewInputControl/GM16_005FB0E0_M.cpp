struct G16VIC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Stop();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void Set(int a);
    void PlayResultSound();
};
#pragma code_seg(".text$005FB0E0")
void G16VIC::PlayResultSound()
{
    Stop();
    Set(1);
}
#pragma code_seg()
