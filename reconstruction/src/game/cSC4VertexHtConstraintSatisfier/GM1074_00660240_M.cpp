//@@block 00660240
struct C660 {
    char A(int a, int b, int c);
    char B(int a, int b, int c);
    char C(int a, int b);
    char D(int a, int b, int c);
    char E(int a, int b, int c);
    char F(int a, int b, unsigned fl, int c);
};
#pragma code_seg(".text$00660240")
char C660::F(int a, int b, unsigned fl, int c)
{
    if ((fl & 8) && !A(a, b, c)) return 0;
    if ((fl & 0x10) && !B(a, b, c)) return 0;
    if (fl & 0x20) {
        if (!C(a, b) || !D(a, b, c) || !E(a, b, c)) return 0;
    }
    return 1;
}
#pragma code_seg()



