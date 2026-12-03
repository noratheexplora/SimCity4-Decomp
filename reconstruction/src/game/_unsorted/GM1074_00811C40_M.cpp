//@@block 00811C40
extern unsigned DAT_00b0ed20;
struct V811 { short* b; short* e; short* c; void Resize(unsigned n, const int* v); };
struct C811 {
    int f0; V811 v; short* f10; short* f14;
    char pad18[0x38 - 0x18];
    int f38; int f3c; int f40; int f44;
    char Reset();
};
#pragma code_seg(".text$00811C40")
char C811::Reset()
{
    if ((unsigned)(v.e - v.b) < DAT_00b0ed20) {
        int t = 0;
        v.Resize(DAT_00b0ed20, &t);
    }
    f10 = f14 = v.b;
    f38 = 0;
    f3c = 0;
    f40 = 0;
    f44 = 0;
    return 1;
}
#pragma code_seg()



