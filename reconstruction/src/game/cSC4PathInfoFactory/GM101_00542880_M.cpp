struct G101P_00542880 { int F540960(unsigned k); int NewPath(unsigned a, unsigned char b, unsigned char c, unsigned char d); };
#pragma code_seg(".text$00542880")
int G101P_00542880::NewPath(unsigned a, unsigned char b, unsigned char c, unsigned char d)
{
    return F540960((((a << 8 | d) << 8 | b) << 8) | c);
}
#pragma code_seg()
