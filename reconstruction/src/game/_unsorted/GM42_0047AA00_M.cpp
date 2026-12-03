struct G42A { unsigned F(unsigned id); };
#pragma code_seg(".text$0047AA00")
unsigned G42A::F(unsigned id)
{
    if (id == 0x278128a0 || id == 0x74758926 || id == 0xa823821e || id == 0xc772bf98) return 1;
    return 0;
}
#pragma code_seg()
