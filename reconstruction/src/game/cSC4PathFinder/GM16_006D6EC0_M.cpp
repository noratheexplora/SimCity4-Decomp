struct G16Trav { char p[0x13]; unsigned char t; };
struct G16PF { char pad[0x10]; G16Trav *tr; unsigned char GetLastTravelType(); };
#pragma code_seg(".text$006D6EC0")
unsigned char G16PF::GetLastTravelType()
{
    if (tr)
        return tr->t;
    return 0;
}
#pragma code_seg()
