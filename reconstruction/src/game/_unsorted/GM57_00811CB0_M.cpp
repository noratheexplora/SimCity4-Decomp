struct G57_00811CB0 { virtual void v0(); virtual void AddRef(); bool Q00811CB0(int id, void **out); };
#pragma code_seg(".text$00811CB0")
bool G57_00811CB0::Q00811CB0(int id, void **out)
{
    if (id == 1) { *out = this; AddRef(); return true; }
    return false;
}
#pragma code_seg()
