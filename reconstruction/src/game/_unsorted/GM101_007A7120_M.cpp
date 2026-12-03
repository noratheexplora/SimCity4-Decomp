struct G101W_007A7120 { char pad[0x30]; unsigned *colors; void SetZoneColor(unsigned idx, unsigned c); };
#pragma code_seg(".text$007A7120")
void G101W_007A7120::SetZoneColor(unsigned idx, unsigned c)
{
    if (idx < 16) {
        if (c) c |= 0xff000000;
        colors[idx] = c;
    }
}
#pragma code_seg()
