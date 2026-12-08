struct G17Pm { char pad[0x15c]; int a; char pad2[0x17c-0x160]; int b; void F007ff580(); const float *Proj(); };
#pragma code_seg(".text$007FFEF0")
const float *G17Pm::Proj()
{
    if (a != b) F007ff580();
    return (const float *)((char *)this + 0x9c);
}
#pragma code_seg()
