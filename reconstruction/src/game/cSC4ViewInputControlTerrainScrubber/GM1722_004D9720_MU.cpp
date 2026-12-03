struct Sub_004D9720_004D9720 { int x; };
struct G17Sc_004D9720_004D9720 {
    char pad[0x65]; char f; char pad2[0xe8 - 0x66]; void *p; char pad3[4]; Sub_004D9720_004D9720 q;
    void G004D9160_004D9720(Sub_004D9720_004D9720 *s, bool b);  // 0x004D9160
    bool Exit();
};
#pragma code_seg(".text$004D9720")
bool G17Sc_004D9720_004D9720::Exit()
{
    f = 0;
    if (p)
        G004D9160_004D9720(&q, false);
    return true;
}
#pragma code_seg()
