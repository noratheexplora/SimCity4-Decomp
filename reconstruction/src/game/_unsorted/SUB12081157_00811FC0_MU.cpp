extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
extern "C" char *strrchr(const char *, int);
#pragma code_seg(".text$00811FC0")
extern "C" char *FUN_00811fc0_00811FC0(char *s)
{
    int n;
    while ((n = strlen(s)) > 2) {
        char c = s[n - 1];
        if (c != '\n' && c != '\r' && c != ' ' && c != '\t') break;
        s[n - 1] = 0;
    }
    char *p = strrchr(s, ' ');
    if (!p && !(p = strrchr(s, '\t'))) return s;
    while (*p && (*p == ' ' || *p == '\t')) p++;
    return p;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
