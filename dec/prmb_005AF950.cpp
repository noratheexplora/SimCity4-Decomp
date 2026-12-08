//@@block 005AF950
struct E_5AF950 { int a, b, c, d, e, f, g; };
#pragma code_seg(".text$005AF950")
E_5AF950 *__cdecl CopyBack_5AF950(E_5AF950 *first, E_5AF950 *last, E_5AF950 *result)
{
    {
        first = (E_5AF950 *)(last - (*(E_5AF950 * volatile*)&first));
        if (first != 0)
        {
            do
            {
                *result-- = *--last;
                --first;
            }
            while (first != 0);
        }
    }
    last = (E_5AF950 *)(*(E_5AF950 * volatile*)&result);
    return last;
}
#pragma code_seg()
