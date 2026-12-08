//@@block 0066EE80
typedef unsigned int uint;
extern "C" int __cdecl memcmp(const void*, const void*, uint);
#pragma intrinsic(memcmp)
void* New(uint n);
void Del(void* p);
struct Str {
    char* b; char* e; char* c;
    void ctor(const Str* o, int pos, int n, void* al);
};
struct RZ {
    void* vt;
    Str s;
    int ref;
    RZ* ctor(const char* t);
    void dtor();
    void LTrim();
    void RTrim();
    void MakeUpper();
    uint Strlen();
    char* Chars();
};
char StrEq(const Str* a, const Str* b);
extern char kRZVt[];
#define CALLEQ(c, lit) { RZ* t_ = tmp.ctor(lit); Str* p_ = t_ ? &t_->s : 0; c = StrEq(&s.s, p_); }
#define DI(o) { (o).vt = kRZVt; if ((o).s.b) Del((o).s.b); }
#pragma code_seg(".text$0066EE80")
int getVariantType(RZ* arg)
{
    RZ s;
    char c;
    int a_6 = -1;
    void* a_25 = &arg;
    {
        const Str* a_7 = (arg ? &arg->s : 0);
        s.s.ctor(a_7, 0, a_6, a_25);
        s.vt = kRZVt;
        s.ref = 0;
        char* m = (char*)New(8);
        {
            RZ u;
            u.s.b = m;
            u.s.e = m;
            u.s.c = m + 8;
            *m = 0;
            u.vt = kRZVt;
            u.ref = 0;
            RZ tmp;
            s.LTrim();
            s.RTrim();
            s.MakeUpper();
            if (s.Strlen() > 0)
            {
                if (*s.Chars() == 'U')
                {
                    {
                        RZ* t_ = tmp.ctor("UINT8");
                        Str* q = t_ ? &t_->s : 0;
                        char* qb = q->b;
                        uint la = s.s.e - s.s.b;
                        if (la == (q->e - qb) && memcmp(s.s.b, qb, la) == 0)
                        {
                            c = 1;
                        }
                        else
                        {
                            c = 0;
                        }
                    }
                    DI(tmp);
                    if (c)
                    {
                        Del(u.s.b);
                        DI(s);
                        return 2;
                    }
                    CALLEQ(c, "UINT16");
                    DI(tmp);
                    if (c)
                    {
                        Del(u.s.b);
                        DI(s);
                        return 4;
                    }
                    CALLEQ(c, "UINT32");
                    DI(tmp);
                    if (c)
                    {
                        u.dtor();
                        s.dtor();
                        return 6;
                    }
                }
                else
                {
                    if (*s.Chars() == 'S')
                    {
                        CALLEQ(c, "SINT8");
                        DI(tmp);
                        if (c)
                        {
                            Del(u.s.b);
                            DI(s);
                            return 3;
                        }
                        CALLEQ(c, "SINT16");
                        DI(tmp);
                        if (c)
                        {
                            u.dtor();
                            s.dtor();
                            return 5;
                        }
                        CALLEQ(c, "SINT32");
                        tmp.dtor();
                        if (c)
                        {
                            u.dtor();
                            s.dtor();
                            return 7;
                        }
                        CALLEQ(c, "SINT64");
                        tmp.dtor();
                        if (c)
                        {
                            u.dtor();
                            s.dtor();
                            return 9;
                        }
                        tmp.dtor();
                        CALLEQ(c, "STRING");
                        if (c)
                        {
                            u.dtor();
                            s.dtor();
                            return 0x800e;
                        }
                    }
                    else
                    {
                        CALLEQ(c, "FLOAT32");
                        DI(tmp);
                        if (c)
                        {
                            Del(u.s.b);
                            DI(s);
                            return 0xa;
                        }
                        CALLEQ(c, "BOOL");
                        DI(tmp);
                        if (c)
                        {
                            u.dtor();
                            s.dtor();
                            return 1;
                        }
                    }
                }
                m = u.s.b;
            }
        }
        Del(m);
        DI(s);
    }
    return 0;
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
// fixes-bug: best draft never stores u's string begin pointer (copies u.s into a dead local and sets that), so Del(u.s.b) frees an uninitialised pointer; original stores b,e,c at esp+0x28..0x30
// improves: 0066EE80
