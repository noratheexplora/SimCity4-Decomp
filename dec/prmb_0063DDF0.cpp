//@@block 0063DDF0
typedef unsigned int uint;
struct Ch { char c; };
char FUN_0063bf30(Ch);
char FUN_0063bf50(unsigned char);
char FUN_0063bf70(Ch);
int FUN_009ef657(int);
int FUN_009ef61d(int);
uint FUN_0090fcef(const char*);
double FUN_00910991(const char*);
uint FUN_009f038b(const char*, char**, int);
void FUN_0090cf63(void*);
struct Str3 { char* b; char* e; char* c; Str3* FUN_0040add0(const char*, uint, char*); };
struct Str2 { int FUN_005fa540(const char*, uint); };
struct Parser {
    int p0; int p1; char* cur; char* end; int pushed; Str2 name; char p2[0x20 - 0x15]; uint ival; float fval;
    int FUN_0063ddf0();
};
#pragma code_seg(".text$0063DDF0")
int Parser::FUN_0063ddf0()
{
    int result_prm;
    int r = pushed;
    if (r >= 0)
    {
        pushed = -1;
        return r;
    }
    char* lim = end;
    char c;
    char* p;
    Ch ch;
    Str3 s;
    char isF;
    if (cur < lim)
    {
        do
        {
            p = cur;
            c = *p;
            p++;
            if (c == '#')
            {
                if (p < lim)
                {
                    do
                    {
                        char d = *p;
                        if (d == '\r' || d == '\n')
                        {
                            break;
                        }
                        p++;
                        cur = p;
                    }
                    while (cur < end);
                }
            }
            else
            {
                if (c != ' ' && c != '\t')
                {
                    goto got;
                }
            }
            cur = p;
            ch.c = c;
        }
        while (cur < end);
    }
    return 0;
    got:
    if (c == '\r' || c == '\n' || c == ';')
    {
        result_prm = 0;
    }
    else
    {
        if (c == '0' && p < lim && *p == 'x')
        {
            char* st = p + 1;
            cur = st;
            if (st < lim)
            {
                do
                {
                    int a_9 = (unsigned char)*cur;
                    if (!FUN_009ef657(a_9))
                    {
                        break;
                    }
                    cur++;
                }
                while (cur < end);
            }
            s.FUN_0040add0(st, (uint)(cur - st), &isF);
            char* sb = s.b;
            ival = FUN_0090fcef(sb);
            if (sb)
            {
                FUN_0090cf63(sb);
                return 0x100;
            }
            goto r100;
        }
        if (!FUN_0063bf30(ch) && c != '.'
        && !(c == '-' && cur < end && (FUN_009ef61d(*cur) || *cur == '.')))
        {
            if (FUN_0063bf70(ch))
            {
                char* st = cur - 1;
                if (cur < end)
                {
                    end = end;
                    do
                    {
                        if (!FUN_0063bf50((unsigned char)*cur))
                        {
                            break;
                        }
                        char* c_1104 = *(char* volatile*)&cur;
                        cur++;
                    }
                    while (cur < end);
                }
                name.FUN_005fa540(st, (uint)(cur - st));
                return 0x102;
            }
            return c;
        }
        r100:
        {
            isF = c == '.';
            char* st = cur - 1;
            if (cur < end)
            {
                char* c_847 = *(char* volatile*)&end;
                do
                {
                    c = *cur;
                    if (c == '.')
                    {
                        isF = 1;
                    }
                    else
                    {
                        if (!FUN_009ef61d((unsigned char)c) && c != 'x')
                        {
                            break;
                        }
                    }
                    cur++;
                }
                while (cur < c_847);
            }
            s.FUN_0040add0(st, (uint)(cur - st), &isF);
            char* sb = s.b;
            if (isF)
            {
                fval = (float)FUN_00910991(sb);
                if (sb)
                {
                    FUN_0090cf63(sb);
                }
                return 0x101;
            }
            ival = FUN_009f038b(sb, 0, 0);
            if (sb)
            {
                FUN_0090cf63(sb);
            }
        }
        result_prm = 0x100;
    }
    return result_prm;
}
#pragma code_seg()
