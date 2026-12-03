void __cdecl FUN_009afd73(void *w, unsigned id, int v);
struct cSC4View3DWin {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int GetA(); virtual int GetB();
    char pad[0x18c - 4]; void *ctl;
    void UpdateZoomButtons();
};
#pragma code_seg(".text$007E5B00")
void cSC4View3DWin::UpdateZoomButtons()
{
    FUN_009afd73(ctl, 0x4992046a, GetA());
    FUN_009afd73(ctl, 0xe9920494, GetB());
}
#pragma code_seg()
