unsigned char *FUN_0044a4b0_005C6030(unsigned char *f, unsigned char *l, unsigned char v, const unsigned char *pv);
struct TS_005C6030_005C6030 { unsigned char *b, *e; bool FUN_005c6030(unsigned char *p); };
#pragma code_seg(".text$005C6030")
bool TS_005C6030_005C6030::FUN_005c6030(unsigned char *p)
{
    unsigned char c = *p;
    unsigned char *last = e;
    return FUN_0044a4b0_005C6030(b, last, c, &c) == last;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
