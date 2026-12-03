struct G127_E_0064FA10 { int a, b, c; G127_E_0064FA10 &Assign_0064f770(const G127_E_0064FA10 &o); };
#pragma code_seg(".text$0064FA10")
G127_E_0064FA10 *__cdecl G127_Copy_0064FA10(G127_E_0064FA10 *first, G127_E_0064FA10 *last, G127_E_0064FA10 *dst)
{
    for (int n = last - first; n > 0; --n) {
        dst->Assign_0064f770(*first);
        ++first;
        ++dst;
    }
    return dst;
}
#pragma code_seg()
