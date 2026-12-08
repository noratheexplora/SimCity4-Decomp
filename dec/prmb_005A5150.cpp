void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
struct EV {
    char *b;
    char *e;
    void FUN_0058aff0(char *, char *);
    void FUN_005a4fe0(char *, unsigned, void *);
    void F(unsigned n);
};
#pragma code_seg(".text$005A5150")
void EV::F(unsigned n)
{
    struct { char *p; int a; } tmp;
    {
        char *p = (char *)FUN_0090cf54(8);
        *p = 0;
        if (n < ((e - b) >> 4))
        {
            char * a_43;
            a_43 = b + n * 16;
            FUN_0058aff0(a_43, e);
        }
        else
        {
            FUN_005a4fe0(e, n - ((e - b) >> 4), &tmp);
            p = tmp.p;
        }
        if (p)
        {
            FUN_0090cf63(p);
        }
        tmp.p = p;
    }
    tmp.a = 0;
}
#pragma code_seg()
