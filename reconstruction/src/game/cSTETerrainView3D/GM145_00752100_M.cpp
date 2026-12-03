struct G145D_00752100 {
    void A(int a, int b, int c);
    void B(int a, int b);
    void C(int a, int b, int c);
};
extern char *DAT_00b4c6d0;
extern int DAT_00b4c74c;
extern int DAT_00b4c758;
extern int DAT_00b4c700;
extern int DAT_00b4c6f4;
extern int *DAT_00b4c6d8;
extern int *DAT_00b4c6d4;
struct G145_00752100 {
    char pad[0x98];
    int first;
    int pad2;
    int last;
    bool Draw(G145D_00752100 *d);
};
#pragma code_seg(".text$00752100")
bool G145_00752100::Draw(G145D_00752100 *d)
{
    int i = first;
    if (i < last) {
        char *flags = DAT_00b4c6d0;
        do {
            if (flags[i] != 0 || flags[i + 1] != 0) {
                d->A(0xb, DAT_00b4c74c * 2, DAT_00b4c74c * i * 0x20 + DAT_00b4c758);
                d->B(DAT_00b4c700, DAT_00b4c6f4 + DAT_00b4c700 * i * 2);
                int s = DAT_00b4c6d8[i];
                d->C(0, s * 6, (DAT_00b4c6d4[i] - s - 1) * 6);
                flags = DAT_00b4c6d0;
            }
            i++;
        } while (i < last);
    }
    return true;
}
#pragma code_seg()
