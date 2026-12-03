struct G119_E_00593B90 {
    char p0[0x1ad]; bool on;
    char p1[0xb94 - 0x1ae]; int *tab;
    char p2[0xbac - 0xb98]; int *b; int *e;
    void F_005919D0(int x, int y);
    void F_005921B0();
    void Upd();
};
#pragma code_seg(".text$00593B90")
void G119_E_00593B90::Upd()
{
    if (on) {
        for (int *p = b; p != e; p++)
            F_005919D0(tab[*p], 0);
        F_005921B0();
    }
}
#pragma code_seg()
