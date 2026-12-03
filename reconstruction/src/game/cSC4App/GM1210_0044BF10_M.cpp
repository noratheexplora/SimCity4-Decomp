//@@block 0044BF10
struct S_0044BF10 {
    void *vt; char *buf; char pad[0xc];
    S_0044BF10 *Del(unsigned char fl);
};
void __cdecl Free_0090cf63(void *p);
void __cdecl Del_005e5620(void *p);
#pragma code_seg(".text$0044BF10")
S_0044BF10 *S_0044BF10::Del(unsigned char fl)
{
    if (fl & 2)
    {
        int *b = (int *)this - 1;
        int n = *b;
        S_0044BF10 *e = this + n;
        if (--n >= 0)
        {
            int c = n + 1;
            do
            {
                --e;
                *(void * volatile *)&e->vt = (void *)0xa80810;
                char *eb = *(char * volatile *)&e->buf;
                if (eb)
                {
                    Free_0090cf63(eb);
                }
            }
            while (--c);
        }
        if (fl & 1)
        {
            Del_005e5620(b);
        }
        return (S_0044BF10 *)b;
    }
    *(void * volatile *)&vt = (void *)0xa80810;
    char *tb = *(char * volatile *)&buf;
    if (tb)
    {
        Free_0090cf63(tb);
    }
    if (fl & 1)
    {
        Del_005e5620(this);
    }
    return this;
}
#pragma code_seg()



