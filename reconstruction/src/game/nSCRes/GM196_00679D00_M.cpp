double __cdecl FUN_00910991(const char *s);
int __cdecl FUN_009ef61d(int c);
#pragma code_seg(".text$00679D00")
double __cdecl G196F_00679D00(const char *s, const char **end)
{
    double d = FUN_00910991(s);
    if (*s == '+' || *s == '-')
        s++;
    while (FUN_009ef61d(*s) || *s == '.')
        s++;
    if (*s == 'E' || *s == 'e') {
        s++;
        if (*s == '+' || *s == '-')
            s++;
        if (FUN_009ef61d(*s)) {
            while (FUN_009ef61d(*++s))
                ;
        }
    }
    *end = s;
    return d;
}
#pragma code_seg()
