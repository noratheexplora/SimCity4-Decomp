char *__cdecl G110_mv_9EEB70(char *d, const char *s, unsigned n);
struct G110_0040E490 {
    char *start;
    char *finish;
    char *M(char *first, char *last);
};
#pragma code_seg(".text$0040E490")
char *G110_0040E490::M(char *first, char *last)
{
    char *e = finish;
    if (e == last) {
        finish = first;
        return first;
    }
    e -= (int)last;
    finish = G110_mv_9EEB70(first, last, (unsigned)e) + (unsigned)e;
    return first;
}
#pragma code_seg()
