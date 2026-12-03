struct G123_Sim_006FADE0 {
    char pad0[0x19c];
    char vec19c[0xc];
    unsigned *begin;
    unsigned *end;
    unsigned Size() { return end - begin; }
    void Sub_006FACE0(void *e, int a, int b);
    void GetSchoolBuildings(int a, int b);
};
#pragma code_seg(".text$006FADE0")
void G123_Sim_006FADE0::GetSchoolBuildings(int a, int b)
{
    unsigned i = 0;
    while (i < Size())
    {
        Sub_006FACE0((&(*(unsigned * volatile*)&begin)[i]), a, b);
        ++i;
    }
    Sub_006FACE0(vec19c, a, b);
}
#pragma code_seg()
