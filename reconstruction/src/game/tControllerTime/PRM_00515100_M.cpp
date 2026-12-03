extern const float DAT_00a81054;
extern const float DAT_00a93624;
struct G81_00515100 {
	float t; unsigned short day;
	G81_00515100 *Sub(float f);
};
#pragma code_seg(".text$00515100")
G81_00515100 *G81_00515100::Sub(float f)
{
    if (f < DAT_00a81054)
    {
        unsigned short d = day;
        do
        {
            f += DAT_00a93624;
            d++;
        }
        while (f < DAT_00a81054);
        day = d;
    }
    if (f >= DAT_00a93624)
    {
        int short d = day;
        do
        {
            f -= DAT_00a93624;
            d += 0xffff;
        }
        while (f >= DAT_00a93624);
        day = d;
    }
    t -= f;
    return this;
}
#pragma code_seg()
