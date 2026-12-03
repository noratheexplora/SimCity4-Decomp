struct S12_006835F0 { int a, b, c; };
#pragma code_seg(".text$006835F0")
S12_006835F0* __cdecl F_006835F0(S12_006835F0* first, S12_006835F0* last, S12_006835F0* result)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last; --result;
        result->a = last->a; result->b = last->b; result->c = last->c;
    }
    return result;
}
#pragma code_seg()
