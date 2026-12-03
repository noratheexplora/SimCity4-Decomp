//@@block 00506230
struct S12_1316_00506230_00506230 { int a, b, c; };
#pragma code_seg(".text$00506230")
S12_1316_00506230_00506230 * __cdecl F_00506230_00506230(S12_1316_00506230_00506230 *first, S12_1316_00506230_00506230 *last, S12_1316_00506230_00506230 *result)
{
    for (int n = last - first; n > 0; --n) {
        result->a = first->a; result->b = first->b; result->c = first->c;
        ++first; ++result;
    }
    return result;
}
#pragma code_seg()





