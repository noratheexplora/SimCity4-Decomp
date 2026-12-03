struct G36E { int a; unsigned b; };
struct G36Z { char pad[0x108]; unsigned char n; char pad2[7]; unsigned init; G36E *arr; unsigned F1(); unsigned F2(); };
#pragma code_seg(".text$0061AF40")
unsigned G36Z::F1()
{
    unsigned r = init;
    for (unsigned char i = 0; i < n; i++) r |= arr[i].b;
    return ((r & 0x4040404) * 0x1020408) >> 26;
}
#pragma code_seg(".text$0061AE90")
unsigned G36Z::F2()
{
    unsigned r = init;
    for (unsigned char i = 0; i < n; i++) r |= arr[i].b;
    return ((((r & 0x7070707) + 0x7070707) & 0x8080808) * 0x1020408) >> 27;
}
#pragma code_seg()
