//@@block 00817BD0
extern "C" int __cdecl strncmp(const char *, const char *, unsigned);
extern const char G_s_GET_00817BD0[];
#pragma code_seg(".text$00817BD0")
int __cdecl StringToMethod_00817bd0(const char *s, unsigned n)
{
    if (strncmp(s, "OPTIONS", n) == 0) return 1;
    if (strncmp(s, G_s_GET_00817BD0, n) == 0) return 2;
    if (strncmp(s, "HEAD", n) == 0) return 3;
    if (strncmp(s, "POST", n) == 0) return 4;
    if (strncmp(s, "PUT", n) == 0) return 5;
    if (strncmp(s, "DELETE", n) == 0) return 6;
    if (strncmp(s, "TRACE", n) == 0) return 7;
    if (strncmp(s, "PATCH", n) == 0) return 8;
    if (strncmp(s, "PATCH", n) == 0) return 8;
    if (strncmp(s, "LINK", n) == 0) return 9;
    if (strncmp(s, "UNLINK", n) == 0) return 10;
    return 0;
}
#pragma code_seg()




