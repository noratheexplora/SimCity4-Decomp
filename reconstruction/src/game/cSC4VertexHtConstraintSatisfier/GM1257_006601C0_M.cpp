//@@block 006601C0
struct C1257_006601C0 {
    char A(int a, int b, int c);
    char B(int a, int b, int c);
    char C(int a, int b);
    char D(int a, int b, int c);
    char E(int a, int b, int c);
    char F(int a, int b, unsigned fl, int c);
};
#pragma code_seg(".text$006601C0")
char C1257_006601C0::F(int a, int b, unsigned fl, int c)
{
    if ((fl & 8) && !A(a, b, c)) return 0;
    if ((fl & 0x10) && !B(a, b, c)) return 0;
    if (fl & 0x20) {
        if (!C(a, b) || !D(a, b, c) || !E(a, b, c)) return 0;
    }
    return 1;
}
#pragma code_seg()

