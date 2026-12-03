unsigned long __cdecl G25strtoul(const char *, char **, int);
double __cdecl G25StrToD(const char *, char **);
#pragma code_seg(".text$00679DA0")
double __cdecl G25F(char **pp)
{
    char *p = *pp;
    char *end;
    double r;
    if (p[0] == '0' && p[1] == 'x')
        r = (double)G25strtoul(p, &end, 0);
    else
        r = G25StrToD(p, &end);
    *pp = end;
    return r;
}
#pragma code_seg()
