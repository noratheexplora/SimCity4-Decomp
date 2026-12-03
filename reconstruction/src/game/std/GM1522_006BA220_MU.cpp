//@@block 006BA220
struct P82_6BA220_006BA220 { int a, b; };
struct G82E_006BA220_006BA220 { virtual void v0_006BA220(); P82_6BA220_006BA220 p; char c, d; int e, f, g, h; };
#pragma code_seg(".text$006BA220")
G82E_006BA220_006BA220 *__cdecl G82Copy_006BA220_006BA220(G82E_006BA220_006BA220 *first, G82E_006BA220_006BA220 *last, G82E_006BA220_006BA220 *dest)
{
    for (int n = last - first; n > 0; --n)
    {

        *dest = *first;
        ++first;
        ++dest;
    }
    return dest;
}
#pragma code_seg()




