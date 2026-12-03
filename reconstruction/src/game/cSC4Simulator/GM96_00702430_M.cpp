struct G96T_00702430 { void Reset(); };
struct G96S_00702430 {
    char p0[0x3c]; int speed; char p1[8]; G96T_00702430 t; char p2[0x80 - 0x4c];
    int f80; int f84; char p3[0xfc - 0x88]; int tab[3];
    void Send(unsigned id, int a, int b, int c);
    void SetSpeed(int s);
};
#pragma code_seg(".text$00702430")
void G96S_00702430::SetSpeed(int s)
{
    switch (s) {
    case 0: f84 = 30; break;
    case 1: f84 = 20; break;
    case 2: f84 = 15; break;
    default: return;
    }
    speed = s;
    f80 = tab[s];
    t.Reset();
    Send(0x4a7fb7e9, speed, 0, 0);
}
#pragma code_seg()
