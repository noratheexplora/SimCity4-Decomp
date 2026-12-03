struct G91T_005EDAA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Set(int b); };
struct G91_005EDAA0 {
    char pad[0x3b]; unsigned char flags; char pad2[0x6c - 0x3c]; G91T_005EDAA0 *t; char pad3[0x90 - 0x70]; bool down;
    bool KeyDown(char k);
};
#pragma code_seg(".text$005EDAA0")
bool G91_005EDAA0::KeyDown(char k)
{
    if (t && down) {
        if (flags & 2)
            t->Set(k == 0);
        down = false;
        return true;
    }
    return false;
}
#pragma code_seg()
