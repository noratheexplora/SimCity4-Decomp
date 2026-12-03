struct G128E_006B3B90 { int a, b, c, d; void Assign_005F4460(const G128E_006B3B90 *s); };
#pragma code_seg(".text$006B3B90")
G128E_006B3B90 *__cdecl G128F_006B3B90(G128E_006B3B90 *first, G128E_006B3B90 *last, G128E_006B3B90 *dest)
{
    for (int n = last - first; n > 0; --n) {
        dest->Assign_005F4460(first);
        ++first;
        ++dest;
    }
    return dest;
}
#pragma code_seg()
