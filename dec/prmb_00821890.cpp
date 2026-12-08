//@@block 00821890
extern char DAT_00aaf3e0[];
extern char DAT_00aaf3e2[];
extern char DAT_00ac1244[];
extern char DAT_00ac1248[];
char* FUN_004426c0(char* b, char* e, const char* s1, const char* s2, void* u);
struct S821
{
    char* b; char* e;
    void FUN_004425c0(unsigned pos, unsigned n);
    long FUN_005f99b0(int c, int from);
};
struct Url821 { void* vt; S821 s; };
#pragma code_seg(".text$00821890")
char FUN_00821890(Url821* u)
{
    S821* s = &u->s;
    if (!((unsigned)(s->e - s->b) < 1))
    {
        int pos = 0;
        for (;;)
        {
            char* e = s->e;
            char* c_297 = s->b;
            char* b = c_297;
            unsigned f;
            if (pos + 2 <= (unsigned)(e - b))
            {
                char* p = FUN_004426c0(b + pos, e, DAT_00aaf3e0, DAT_00aaf3e2, u);
                if (p != e)
                {
                    f = p - b;
                    goto got1;
                }
            }
            f = (unsigned)-1;
            got1:
            if (f >= (unsigned)(s->e - c_297))
            {
                break;
            }
            pos = f + 1;
            if (f == 0 || c_297[f - 1] != '.')
            {
                s->FUN_004425c0(f, 2);
            }
        }
    }
    if ((unsigned)(s->e - s->b) >= 1)
    {
        char* b = s->b;
        if (b[(s->e - b) - 1] == '.')
        {
            char* c_470 = *(char* volatile*)&s->e;
            if ((unsigned)(c_470 - b) == 1 || b[(c_470 - b) - 2] == '/')
            {
                s->FUN_004425c0((c_470 - s->b) - 1, 1);
            }
        }
    }
    if ((unsigned)(s->e - s->b) >= 4)
    {
        for (;;)
        {
            char* c_158 = s->e;
            char* e = c_158;
            char* b = s->b;
            unsigned f;
            if ((unsigned)(e - b) >= 4)
            {
                char* p = FUN_004426c0(b, e, DAT_00ac1244, DAT_00ac1248, u);
                if (p != e)
                {
                    f = p - b;
                    goto got2;
                }
            }
            f = (unsigned)-1;
            got2:
            if (f >= (unsigned)(c_158 - s->b))
            {
                break;
            }
            if (f == 0)
            {
                s->FUN_004425c0(f, 3);
                continue;
            }
            unsigned k = f - 1;
            if (k != (unsigned)-1)
            {
                do
                {
                    char* c_178 = (*(char* volatile*)&s->b);
                    if ('/' == c_178[k])
                    {
                        break;
                    }
                    k--;
                }
                while (k != (unsigned)-1);
            }
            k++;
            s->FUN_004425c0(k, f - k + 4);
        }
    }
    char* c_221 = *(char* volatile*)&(s->e);
    char* c_209 = *(char* volatile*)&c_221;
    if ((unsigned)(c_209 - s->b) >= 4)
    {
        char* c_1459 = *(char* volatile*)&s->b;
        char* c_193 = c_1459;
        unsigned last = (s->e - c_193) - 3;
        int a_159 = -1;
        if (s->FUN_005f99b0('/', a_159) == last)
        {
            if (s->b[last + 1] == '.' && s->b[last + 2] == '.')
            {
                unsigned k = last - 1;
                if (k != (unsigned)-1)
                {
                    do
                    {
                        if (s->b[k] == '/')
                        {
                            break;
                        }
                        k--;
                    }
                    while (k != (unsigned)-1);
                }
                k++;
                unsigned a_160 = last - k + 3;
                s->FUN_004425c0(k, a_160);
            }
        }
    }
    return 1;
}
#pragma code_seg()
