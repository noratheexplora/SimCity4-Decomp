struct G123_Msg_0078CD50 { int a; int type; unsigned cmd; };
struct G123_Win_0078CD50 {
    void A_0078C770();
    void B_0078CBF0(bool v);
    bool DoCommand(G123_Msg_0078CD50 *m);
};
#pragma code_seg(".text$0078CD50")
bool G123_Win_0078CD50::DoCommand(G123_Msg_0078CD50 *m)
{
    if (m->type != 0x287259f6)
    {
        return false;
    }
    switch (m->cmd)
    {
        case 0x42b7c356:
        case 0x42b7c353:
        case 0xaa3be170:
        A_0078C770();
        return true;
        case 0x4a3ea5fd:
        case 0x2a3ea604:
        B_0078CBF0(m->cmd == 0x2a3ea604);
        return true;
    }
    return false;
}
#pragma code_seg()
