struct G107_007A70E0 {
    char pad[0x30];
    unsigned *b, *e;
    void SetDefaultZoneColor(unsigned c);
};
#pragma code_seg(".text$007A70E0")
void G107_007A70E0::SetDefaultZoneColor(unsigned c) {
    unsigned v = c | 0xff000000;
    unsigned *en = e;
    for (unsigned *p = b; p != en; p++) *p = v;
    *b = 0;
}
#pragma code_seg()
