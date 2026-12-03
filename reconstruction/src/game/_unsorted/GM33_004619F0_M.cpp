#pragma code_seg(".text$004619F0")
char * __cdecl G33Cpy(char *d, unsigned n, const char *s)
{
    char *p = d;
    if (n > 0) { do { *p++ = *s; } while (--n); }
    return p;
}
#pragma code_seg()
