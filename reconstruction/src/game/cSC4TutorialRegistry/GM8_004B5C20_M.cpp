struct cSC4TutorialRegistry { static unsigned __stdcall WhichToGUID(unsigned n); };
#pragma code_seg(".text$004B5C20")
unsigned __stdcall cSC4TutorialRegistry::WhichToGUID(unsigned n)
{
    if (n == 0)
        return 0x8a5b7a6c;
    if (n == 1)
        n = 0xea5d6dc8;
    return n;
}
#pragma code_seg()
