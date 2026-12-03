#pragma intrinsic(memset)
extern "C" void *__cdecl memset(void*,int,unsigned);
extern "C" int __cdecl sscanf(const char *, const char *, ...);
extern "C" int __cdecl atoi(const char *);
struct G222S_00817F60 { const char *b; const char *e; };
struct G222_00817F60 {
    char pad[0x58];
    G222S_00817F60 *p58;
    G222S_00817F60 *p5c;
    int F();
};
#pragma code_seg(".text$00817F60")
int G222_00817F60::F()
{
    if (p58 != p5c) {
        const char *s = p58->b;
        if ((unsigned)(p58->e - s) < 0x180) {
            char b[0x180];
            char a[0x180];
            a[0] = 0; memset(a + 1, 0, 383);
            b[0] = 0; memset(b + 1, 0, 383);
            if (sscanf(s, "%s%s", a, b) >= 2) {
                char *q = b + 1;
                while (*q) {
                    if (*q < '0' || *q > '9') *q = 0; else q++;
                }
                return atoi(b);
            }
        }
    }
    return 0;
}
#pragma code_seg()
