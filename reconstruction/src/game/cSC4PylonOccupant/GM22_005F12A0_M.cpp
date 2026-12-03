struct G22Pri { void Sub(int a); };
struct G22Sec { char pad[0x2f]; unsigned char fl; void Base(int a, int b); void SetVis(int a, int b); };
#pragma code_seg(".text$005F12A0")
void G22Sec::SetVis(int a, int b)
{
    Base(a, b);
    if (fl & 1)
        ((G22Pri *)((char *)this - 8))->Sub(a);
}
#pragma code_seg()
