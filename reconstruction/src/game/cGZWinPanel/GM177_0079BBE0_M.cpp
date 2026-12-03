struct G177_R_0079BBE0 { int a, b, c, d; };
struct G177_W_0079BBE0 {
    char pad[0x18];
    G177_R_0079BBE0 r;
    G177_R_0079BBE0 Get();
};
#pragma code_seg(".text$0079BBE0")
G177_R_0079BBE0 G177_W_0079BBE0::Get()
{
    return r;
}
#pragma code_seg()
