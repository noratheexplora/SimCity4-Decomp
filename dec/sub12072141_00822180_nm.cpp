//@@block 00822180
typedef unsigned int uint;
struct CI { char c; };
struct Ch { char c; int _pad_prm[1]; }; // KEEP-WORSE was bool (truncated the colon and pushed chars as 0/1)
struct Str {
    char* b; char* e; char* cap;
    void erase(uint, uint);
    void assign(char*, char*);
    void reserve(uint);
    int find(const char*, uint);
    void insert(uint, const char*);
};
struct UrlArg { int x; Str s; };
extern "C" char* rz_search(char*, char*, const char*, const char*, CI);
extern "C" char* rz_findch(char*, char*, Ch, Ch*);
extern "C" int tolower(int);
extern "C" int isalnum(int);
__forceinline uint ifind(Str* s, const char* p, uint n, CI pr)
{
    char* e = s->e;
    char* b = s->b;
    if ((uint)(e - b) >= n) {
        char* r = rz_search(b, e, p, p + n, pr);
        if (r != e)
            return r - b;
    }
    return (uint)-1;
}
__forceinline void pb(Str* s, char c)
{
    if (s->e + 1 == s->cap) {
        uint sz = s->e - s->b;
        uint one = 1;
        const uint* m = &one;
        if (!(sz < 1))
            m = &sz;
        s->reserve(*m + sz);
    }
    s->e[1] = 0;
    *s->e = c;
    s->e++;
}
struct RZUrl {
    char flag; char p0[3];
    int scheme;
    char p1[0x18];
    Str str;
    char ParseScheme(UrlArg* a);
};
#pragma code_seg(".text$00822180")
char RZUrl::ParseScheme(UrlArg* a)
{
    CI pr;
    scheme = 0;
    (&str)->erase(0, (uint)-1);
    Str* u = &a->s;
    if (ifind(u, "URL:", 4, pr) == 0 || ifind(u, "url:", 4, pr) == 0)
    {
        u->erase(0, 4);
    }
    CI c_5 = pr;
    if (ifind(u, "mailto:", 7, c_5) == 0)
    {
        char* b = u->b;
        (&str)->assign(b, b + 6);
        u->erase(0, 7);
        return 1;
    }
    uint p = ifind(u, "://", 3, c_5);
    if (p < (uint)(u->e - u->b))
    {
        uint i;
        for (i = 0; i < p; i++)
        {
            i = (char)tolower(u->b[i]);
            pb((&str), i);
        }
        uint a_473 = p + 1;
        u->erase(0, a_473);
    }
    if ((&str)->e - (&str)->b != 0)
    {
        if (ifind((&str), "http", 4, c_5) == 0)
        {
            scheme = 2;
        }
        else
        {
            if (ifind((&str), "https", 5, c_5) == 0)
            {
                scheme = 3;
            }
            else
            {
                if (ifind((&str), "file", 4, c_5) == 0)
                {
                    scheme = 4;
                }
                else
                {
                    if (ifind((&str), "ftp", 3, c_5) == 0)
                    {
                        scheme = 5;
                    }
                    else
                    {
                        if ((&str)->find("mailto", 0) == 0)
                        {
                            scheme = 6;
                        }
                        else
                        {
                            if ((&str)->find("news", 0) == 0)
                            {
                                scheme = 7;
                            }
                            else
                            {
                                if ((&str)->find("nntp", 0) == 0)
                                {
                                    scheme = 7;
                                }
                                else
                                {
                                    if ((&str)->find("irc", 0) == 0)
                                    {
                                        scheme = 8;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (scheme != 0)
    {
        return 1;
    }
    if (flag == 0)
    {
        if (ifind(u, "www.", 4, c_5) == 0)
        {
            u->insert(0, "//");
            scheme = 2;
            return 1;
        }
        if (ifind(u, "ftp.", 4, c_5) == 0)
        {
            u->insert(0, "//");
            scheme = 5;
            return 1;
        }
        if (ifind(u, "news.", 5, c_5) == 0)
        {
            scheme = 7;
            u->insert(0, "//");
            return 1;
        }
        if (u->find("nntp.", 0) == 0)
        {
            scheme = 7;
            u->insert(0, "//");
            return 1;
        }
        if (u->find("irc.", 0) == 0)
        {
            scheme = 8;
        }
        u->insert(0, "//");
        return 1;
    }
    scheme = 9;
    {
        char* e = u->e;
        char* c_118 = u->b;
        {
            char* b = c_118;
            uint q = (uint)-1;
            uint q_s1;
            if (e - b != 0)
            {
                Ch k;
                k.c = ':';
                {
                    char* r = rz_findch(b, e, k, &k);
                    if (r != e)
                    {
                        q_s1 = r - b;
                    }
                }
            }
            char* c_474 = *(char* *)&u->e;
            if (q_s1 < (uint)(c_474 - u->b) && q_s1 >= 1)
            {
                uint i;
                for (i = q_s1 - 1; i != (uint)-1; --i)
                {
                    int a_579 = c_118[i];
                    if (!isalnum(a_579))
                    {
                        if (c_118[i] != '+' && c_118[i] != '.' && c_118[i] != '-')
                        {
                            break;
                        }
                    }
                }
                if ((uint)-1 == i)
                {
                    char* b2 = c_118;
                    (&str)->assign(b2, b2 + q_s1);
                    scheme = 1;
                    u->erase(0, q_s1 + 1);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00822180
// cleaner: volatile removed (automatic)
