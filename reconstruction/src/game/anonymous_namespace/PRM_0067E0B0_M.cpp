void *__cdecl G218_memchr_009F0B40(const void *, int, unsigned);
struct G218Str_0067E0B0 { void Assign_0044D3A0(const char *a, const char *b); };
struct G218Out_0067E0B0 {
    char pad[4];
    G218Str_0067E0B0 s;
    long Fin_0090E8A6();
};
struct G218Lex_0067E0B0 {
    bool Line_0067C240(char **b, char **e);
    bool Parse(G218Out_0067E0B0 *k, G218Out_0067E0B0 *v);
};
#pragma code_seg(".text$0067E0B0")
bool G218Lex_0067E0B0::Parse(G218Out_0067E0B0 *k, G218Out_0067E0B0 *v)
{
    char *b0;
    char *e0;
    if (!(Line_0067C240(&b0, &e0)))
    {
        return false;
    }
    else
    {
        char * c_122 = *(char * volatile*)&e0;
        char *e = c_122;
        char * c_471 = *(char * volatile*)&b0;
        char *b = c_471;
        char *p = (char *)G218_memchr_009F0B40(b, 0x3d, e - b);
        if (!(p))
        {
            return false;
        }
        k->s.Assign_0044D3A0(b, p);
        k->Fin_0090E8A6();
        char *q = p + 1;
        v->s.Assign_0044D3A0(q, (const char *)(((int)q - (int)p) - 1 + (int)e));
        v->Fin_0090E8A6();
        return true;
    }
}
#pragma code_seg()
