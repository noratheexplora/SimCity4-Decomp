struct G95W_007AC110 {
    void A(int a);
    void B(int a, int b);
    void C(int a, int b);
    void D(int a, int b);
    void E();
};
struct G95_007AC110 {
    char pad[0xe0]; G95W_007AC110 *w; char pad1[0x1a0 - 0xe4]; char flag; char pad2[7]; int mode;
    void Restore();
};
#pragma code_seg(".text$007AC110")
void G95_007AC110::Restore()
{
    w->A(1);
    switch (mode) {
    case 0:
        w->B(0, 1);
        w->C(0, 0);
        w->D(0, 1);
        break;
    case 1:
        w->B(1, 0);
        w->C(0, 0);
        w->D(1, 1);
        break;
    }
    flag = 0;
    w->E();
}
#pragma code_seg()
