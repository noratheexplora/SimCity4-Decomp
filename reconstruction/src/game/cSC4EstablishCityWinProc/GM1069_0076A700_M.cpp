//@@block 0076A700
struct Win_76A { int x; };
struct IW_76A { virtual void s0(); virtual void s4(); virtual void s8(); virtual Win_76A* s0c(); };
void ExcludeButtonByRange(Win_76A*, unsigned, unsigned, unsigned);
struct Msg_76A { int m0; unsigned m4; unsigned m8; };
struct cSC4EstablishCityWinProc {
    char pad[0x18]; int m18; IW_76A* m1c;
    bool ValidateCityAndMayorNames();
    void EndDialog(bool);
    bool DoCommand(Msg_76A* m);
};
#pragma code_seg(".text$0076A700")
bool cSC4EstablishCityWinProc::DoCommand(Msg_76A* m)
{
    if (m->m4 != 0x287259f6) return false;
    switch (m->m8) {
    case 0x2ab6c374:
        m18 = 1;
        ExcludeButtonByRange(m1c->s0c(), 0x2ab6c373, 3, 0x2ab6c374);
        return true;
    case 0x2ab6c373:
        m18 = 0;
        ExcludeButtonByRange(m1c->s0c(), 0x2ab6c373, 3, 0x2ab6c373);
        return true;
    case 0x2ab6c375:
        m18 = 2;
        ExcludeButtonByRange(m1c->s0c(), 0x2ab6c373, 3, 0x2ab6c375);
        return true;
    case 0x2a4144be:
    case 0x42b7c356:
        if (ValidateCityAndMayorNames()) {
            EndDialog(true);
            return true;
        }
        return true;
    case 0x42b7c353:
    case 0x8a414491:
        EndDialog(false);
        return true;
    }
    return false;
}
#pragma code_seg()





