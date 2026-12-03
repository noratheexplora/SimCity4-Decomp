extern const float DAT_00a823a4;
extern const float DAT_00a81228;
extern const float DAT_00a92e9c;
extern const float DAT_00a92e98;
struct Sub_004DE690 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct T4_004DE690 {
    char pad[0xc]; Sub_004DE690 s; char pad2[8]; unsigned n;
    int F();
};
#pragma code_seg(".text$004DE690")
int T4_004DE690::F()
{
    s.v1();
    int r = (int)((DAT_00a81228 - (float)n * DAT_00a823a4) * DAT_00a92e9c + DAT_00a92e98);
    s.v2();
    return r;
}
#pragma code_seg()

