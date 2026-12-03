extern "C++" char *G165_memchr_0067C240(char *p, int c, unsigned n);
struct G165_R_0067C240 {
    char pad[0xc];
    char *cur, *end;
    bool GetNextRecord(char **s, char **e);
};
#pragma code_seg(".text$0067C240")
bool G165_R_0067C240::GetNextRecord(char **s, char **e)
{
    while (cur != end) {
        char *p = G165_memchr_0067C240(cur, 10, end - cur);
        *s = cur;
        if (!p) { p = end; cur = p; } else cur = p + 1;
        *e = p;
        if (p > *s) {
            if (p[-1] == 13) { p--; *e = p; }
        }
        if (*e > *s) return true;
    }
    return false;
}
#pragma code_seg()
