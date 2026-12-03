#pragma code_seg(".text$006762B0")
const char *__cdecl G38_6762B0(const char *f1, const char *l1, const char *f2, const char *l2)
{
    for (; f1 != l1; ++f1)
        for (const char *p = f2; p != l2; ++p)
            if (*f1 == *p)
                return f1;
    return l1;
}
#pragma code_seg()
