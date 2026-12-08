// flags: eh
struct G64_0055B3F0 { bool G_50DD30(int); bool F(int a); };
#pragma code_seg(".text$0055B3F0")
bool G64_0055B3F0::F(int a)
{
    bool r_5;
    if (G_50DD30(a) != 0)
    {
        r_5 = true;
        return r_5;
    }
    r_5 = false;
}
#pragma code_seg()
